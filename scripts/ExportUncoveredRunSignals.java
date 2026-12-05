import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import ghidra.program.model.symbol.RefType;
import java.io.BufferedReader;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;

public class ExportUncoveredRunSignals extends GhidraScript {
    private static class Run {
        long start;
        long end;
        long bytes;
        long expectedInstructions;

        Run(String[] fields) {
            start = Long.decode(fields[0]);
            end = Long.decode(fields[1]);
            bytes = Long.parseLong(fields[2]);
            expectedInstructions = Long.parseLong(fields[3]);
        }
    }

    private String brief(Instruction instruction) {
        String operand = instruction.getNumOperands() == 0
            ? ""
            : instruction.getDefaultOperandRepresentation(0);
        return instruction.getMnemonicString() + " " + operand;
    }

    @Override
    protected void run() throws Exception {
        String input = getScriptArgs()[0];
        String output = getScriptArgs()[1];
        long minBytes = Long.parseLong(getScriptArgs()[2]);
        List<Run> runs = new ArrayList<>();
        try (BufferedReader reader = new BufferedReader(new FileReader(input))) {
            String line = reader.readLine();
            while ((line = reader.readLine()) != null) {
                Run run = new Run(line.split("\t", -1));
                if (run.bytes >= minBytes) runs.add(run);
            }
        }

        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.println("start\tend\tbytes\tinstructions\tfirst_instructions\tlast_instructions\tcalls\tbranches\treturns\tincoming_calls\tincoming_branches\tincoming_data\tincoming_other\tincoming_refs_from_functions");
            for (Run run : runs) {
                Address start = toAddr(run.start);
                Address end = toAddr(run.end);
                AddressSet range = new AddressSet(start, end);
                ArrayDeque<String> first = new ArrayDeque<>();
                ArrayDeque<String> last = new ArrayDeque<>();
                long count = 0;
                long calls = 0;
                long branches = 0;
                long returns = 0;
                long inCalls = 0;
                long inBranches = 0;
                long inData = 0;
                long inOther = 0;
                long refsFromFunctions = 0;
                InstructionIterator instructions = currentProgram.getListing()
                    .getInstructions(range, true);
                while (instructions.hasNext()) {
                    Instruction instruction = instructions.next();
                    count++;
                    String text = String.format("%08X:%s", instruction.getAddress().getOffset(), brief(instruction));
                    if (first.size() < 4) first.addLast(text);
                    if (last.size() == 4) last.removeFirst();
                    last.addLast(text);

                    RefType flow = instruction.getFlowType();
                    if (flow.isCall()) calls++;
                    else if (flow.isJump()) branches++;
                    else if (flow.isTerminal()) returns++;

                    ReferenceIterator incoming = currentProgram.getReferenceManager()
                        .getReferencesTo(instruction.getAddress());
                    while (incoming.hasNext()) {
                        Reference ref = incoming.next();
                        RefType type = ref.getReferenceType();
                        if (type.isCall()) inCalls++;
                        else if (type.isJump()) inBranches++;
                        else if (type.isData()) inData++;
                        else inOther++;
                        Function source = currentProgram.getFunctionManager()
                            .getFunctionContaining(ref.getFromAddress());
                        if (source != null) refsFromFunctions++;
                    }
                }
                writer.printf("0x%08X\t0x%08X\t%d\t%d\t%s\t%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d%n",
                    run.start, run.end, run.bytes, count, String.join(" | ", first),
                    String.join(" | ", last), calls, branches, returns, inCalls,
                    inBranches, inData, inOther, refsFromFunctions);
            }
        }
        println("Wrote uncovered-run signals: " + output + " (minimum bytes " + minBytes + ")");
    }
}
