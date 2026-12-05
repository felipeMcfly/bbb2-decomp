import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import ghidra.program.model.symbol.RefType;
import java.io.BufferedReader;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

public class ExportSupplementRefs extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String input = getScriptArgs()[0];
        String output = getScriptArgs()[1];
        try (BufferedReader reader = new BufferedReader(new FileReader(input));
             PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                 new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.println("entry\tend\tbytes\treview_state\tstart_instruction\tend_instruction\tincoming_calls\tincoming_jumps\tincoming_data\tincoming_other\tincoming_pointer_values\tpointer_sources\tsources");
            reader.readLine();
            String line;
            while ((line = reader.readLine()) != null) {
                String[] fields = line.split("\t", -1);
                Address start = toAddr(Long.decode(fields[0].replace("\"", "")));
                Address end = toAddr(Long.decode(fields[1].replace("\"", "")));
                Instruction first = currentProgram.getListing().getInstructionAt(start);
                Instruction last = currentProgram.getListing().getInstructionAt(end);
                long calls = 0;
                long jumps = 0;
                long data = 0;
                long other = 0;
                long pointerValues = 0;
                StringBuilder sources = new StringBuilder();
                StringBuilder pointerSources = new StringBuilder();
                ReferenceIterator refs = currentProgram.getReferenceManager().getReferencesTo(start);
                while (refs.hasNext()) {
                    Reference ref = refs.next();
                    RefType type = ref.getReferenceType();
                    if (type.isCall()) calls++;
                    else if (type.isJump()) jumps++;
                    else if (type.isData()) data++;
                    else other++;
                    if (type.isData()) {
                        try {
                            long stored = Integer.toUnsignedLong(currentProgram.getMemory()
                                .getInt(ref.getFromAddress()));
                            long target = ref.getToAddress().getOffset();
                            if (stored == target || stored == (target | 0x20000000L)
                                    || stored == (target | 0x30000000L)) {
                                pointerValues++;
                                if (pointerSources.length() > 0) pointerSources.append(" | ");
                                pointerSources.append(String.format("0x%08X=0x%08X",
                                    ref.getFromAddress().getOffset(), stored));
                            }
                        } catch (Exception ignored) {
                            // A reference source may not have four readable bytes.
                        }
                    }
                    Function source = currentProgram.getFunctionManager()
                        .getFunctionContaining(ref.getFromAddress());
                    if (sources.length() > 0) sources.append(" | ");
                    sources.append(String.format("%s@0x%08X", type,
                        ref.getFromAddress().getOffset()));
                    if (source != null) {
                        sources.append(String.format("[0x%08X]", source.getEntryPoint().getOffset()));
                    }
                }
                writer.printf("%s\t%s\t%s\t%s\t%s\t%s\t%d\t%d\t%d\t%d\t%d\t%s\t%s%n",
                    fields[0], fields[1], fields[2], fields[4],
                    first == null ? "<no instruction>" : first.toString(),
                    last == null ? "<no instruction>" : last.toString(),
                    calls, jumps, data, other, pointerValues, pointerSources, sources);
            }
        }
        println("Wrote direct references for supplementary entries: " + output);
    }
}
