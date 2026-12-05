import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import java.io.BufferedReader;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

public class ExportSupplementBranchSites extends GhidraScript {
    private String instructionAt(Address address) {
        Instruction instruction = currentProgram.getListing().getInstructionAt(address);
        return instruction == null ? "<no instruction>" : instruction.toString();
    }

    private String functionEntry(Address address) {
        Function function = currentProgram.getFunctionManager().getFunctionContaining(address);
        return function == null ? "<none>" : String.format("0x%08X",
            function.getEntryPoint().getOffset());
    }

    @Override
    protected void run() throws Exception {
        String input = getScriptArgs()[0];
        String output = getScriptArgs()[1];
        try (BufferedReader reader = new BufferedReader(new FileReader(input));
             PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                 new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.println("entry\tproposed_end\tsource\tprevious_instruction\tbranch_instruction\tdelay_slot\ttarget\ttarget_instruction\tsource_ghidra_function\ttarget_ghidra_function\tsource_incoming_control_refs\tsource_incoming_sources\ttarget_incoming_control_refs\ttarget_incoming_sources");
            String header = reader.readLine();
            String[] columns = header.split("\t", -1);
            int entryIndex = -1;
            int endIndex = -1;
            int edgesIndex = -1;
            for (int i = 0; i < columns.length; i++) {
                if (columns[i].equals("entry")) entryIndex = i;
                if (columns[i].equals("end")) endIndex = i;
                if (columns[i].equals("jump_edges_outside")) edgesIndex = i;
            }
            if (entryIndex < 0 || endIndex < 0 || edgesIndex < 0) {
                throw new IllegalArgumentException("Input is missing required audit columns");
            }
            String line;
            while ((line = reader.readLine()) != null) {
                String[] fields = line.split("\t", -1);
                if (fields.length <= edgesIndex || fields[edgesIndex].isEmpty()) continue;
                for (String edge : fields[edgesIndex].split("\\|")) {
                    String[] pair = edge.split("->", -1);
                    if (pair.length != 2) continue;
                    Address source = toAddr(Long.decode(pair[0]));
                    Address target = toAddr(Long.decode(pair[1]));
                    Address before = source.subtract(4);
                    Address delay = source.add(4);
                    long sourceIncomingCount = 0;
                    StringBuilder sourceIncomingSources = new StringBuilder();
                    ReferenceIterator sourceRefs = currentProgram.getReferenceManager()
                        .getReferencesTo(source);
                    while (sourceRefs.hasNext()) {
                        Reference ref = sourceRefs.next();
                        if (!(ref.getReferenceType().isCall()
                                || ref.getReferenceType().isJump())) continue;
                        sourceIncomingCount++;
                        if (sourceIncomingSources.length() > 0) sourceIncomingSources.append("|");
                        sourceIncomingSources.append(String.format("%s@0x%08X",
                            ref.getReferenceType(), ref.getFromAddress().getOffset()));
                    }
                    long incomingCount = 0;
                    StringBuilder sources = new StringBuilder();
                    ReferenceIterator refs = currentProgram.getReferenceManager()
                        .getReferencesTo(target);
                    while (refs.hasNext()) {
                        Reference ref = refs.next();
                        if (!(ref.getReferenceType().isCall()
                                || ref.getReferenceType().isJump())) continue;
                        incomingCount++;
                        if (sources.length() > 0) sources.append("|");
                        sources.append(String.format("%s@0x%08X", ref.getReferenceType(),
                            ref.getFromAddress().getOffset()));
                    }
                    writer.printf("%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%d\t%s\t%d\t%s%n",
                        fields[entryIndex], fields[endIndex], pair[0],
                        instructionAt(before), instructionAt(source), instructionAt(delay),
                        pair[1], instructionAt(target), functionEntry(source),
                        functionEntry(target), sourceIncomingCount, sourceIncomingSources,
                        incomingCount, sources);
                }
            }
        }
        println("Wrote supplementary branch-site details: " + output);
    }
}
