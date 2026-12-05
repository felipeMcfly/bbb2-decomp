// Export a coarse, reproducible page-level view of Ghidra's current listing.
// Counts are triage signals only; they do not prove code/data boundaries.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

public class ExportRangeAudit extends GhidraScript {
    private static final long PAGE_SIZE = 0x1000;

    private static class Counts {
        long instructions;
        long instructionBytesInBodies;
        long instructionBytesOutsideBodies;
        long dataItems;
        long dataBytes;
        long functionEntries;
        long initializedBytes;
        long candidateBodyBytes;
    }

    private static class Run {
        long start;
        long end;
        long instructions;

        Run(long address, int length) {
            start = address;
            end = address + length - 1;
            instructions = 1;
        }

        void extend(int length) {
            end += length;
            instructions++;
        }
    }

    private Counts at(Map<Long, Counts> pages, long address) {
        long page = address & ~(PAGE_SIZE - 1);
        return pages.computeIfAbsent(page, unused -> new Counts());
    }

    @Override
    protected void run() throws Exception {
        String output = getScriptArgs()[0];
        String uncoveredOutput = getScriptArgs().length > 1
            ? getScriptArgs()[1]
            : output + ".uncovered.tsv";
        Map<Long, Counts> pages = new TreeMap<>();
        AddressSet initialized = new AddressSet();
        for (MemoryBlock block : currentProgram.getMemory().getBlocks()) {
            if (block.isInitialized() && block.isExecute()) {
                initialized.add(block.getStart(), block.getEnd());
            }
        }

        AddressSet functionBodies = new AddressSet();
        FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
        while (functions.hasNext()) {
            Function function = functions.next();
            functionBodies.add(function.getBody());
            at(pages, function.getEntryPoint().getOffset()).functionEntries++;
        }

        for (MemoryBlock block : currentProgram.getMemory().getBlocks()) {
            if (!block.isInitialized() || !block.isExecute()) continue;
            long firstPage = block.getStart().getOffset() & ~(PAGE_SIZE - 1);
            long lastPage = block.getEnd().getOffset() & ~(PAGE_SIZE - 1);
            for (long page = firstPage; page <= lastPage; page += PAGE_SIZE) {
                Address pageStart = toAddr(page);
                Address pageEnd = toAddr(page + PAGE_SIZE - 1);
                AddressSet pageSet = new AddressSet(pageStart, pageEnd);
                Counts counts = at(pages, page);
                counts.initializedBytes = pageSet.intersect(initialized).getNumAddresses();
                counts.candidateBodyBytes = pageSet.intersect(functionBodies).getNumAddresses();
            }
        }

        List<Run> uncoveredRuns = new ArrayList<>();
        Run currentRun = null;
        InstructionIterator instructions = currentProgram.getListing().getInstructions(initialized, true);
        while (instructions.hasNext()) {
            Instruction instruction = instructions.next();
            Counts counts = at(pages, instruction.getAddress().getOffset());
            counts.instructions++;
            if (functionBodies.contains(instruction.getAddress())) {
                counts.instructionBytesInBodies += instruction.getLength();
                if (currentRun != null) {
                    uncoveredRuns.add(currentRun);
                    currentRun = null;
                }
            } else {
                counts.instructionBytesOutsideBodies += instruction.getLength();
                long address = instruction.getAddress().getOffset();
                if (currentRun == null || address != currentRun.end + 1) {
                    if (currentRun != null) uncoveredRuns.add(currentRun);
                    currentRun = new Run(address, instruction.getLength());
                } else {
                    currentRun.extend(instruction.getLength());
                }
            }
        }
        if (currentRun != null) uncoveredRuns.add(currentRun);

        DataIterator dataItems = currentProgram.getListing().getDefinedData(initialized, true);
        while (dataItems.hasNext()) {
            Data item = dataItems.next();
            Counts counts = at(pages, item.getAddress().getOffset());
            counts.dataItems++;
            counts.dataBytes += item.getLength();
        }

        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.println("page_start\tpage_end\tinitialized_bytes\tcandidate_body_bytes\tinstructions\tinstruction_bytes_in_bodies\tinstruction_bytes_outside_bodies\tdefined_data_items\tdefined_data_bytes\tfunction_entries");
            for (Map.Entry<Long, Counts> entry : pages.entrySet()) {
                long start = entry.getKey();
                long end = start + PAGE_SIZE - 1;
                Counts counts = entry.getValue();
                writer.printf("0x%08X\t0x%08X\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d%n",
                    start, end, counts.initializedBytes, counts.candidateBodyBytes,
                    counts.instructions, counts.instructionBytesInBodies,
                    counts.instructionBytesOutsideBodies, counts.dataItems,
                    counts.dataBytes, counts.functionEntries);
            }
        }
        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(uncoveredOutput), StandardCharsets.UTF_8))) {
            writer.println("start\tend\tbytes\tinstructions");
            for (Run run : uncoveredRuns) {
                writer.printf("0x%08X\t0x%08X\t%d\t%d%n",
                    run.start, run.end, run.end - run.start + 1, run.instructions);
            }
        }
        println("Wrote coarse range audit: " + output);
        println("Wrote instruction runs outside candidate bodies: " + uncoveredOutput);
    }
}
