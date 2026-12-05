import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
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
import java.util.HashSet;
import java.util.Set;

public class ExportSupplementBoundaryAudit extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String input = getScriptArgs()[0];
        String output = getScriptArgs()[1];
        try (BufferedReader reader = new BufferedReader(new FileReader(input));
             PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                 new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.println("entry\tend\tbytes\treview_state\tinstruction_count\tinstruction_gaps\tstart_instruction\tlast_instruction\treturn_count\tlast_return\tjump_refs\tjumps_outside\tjump_targets_outside\tjump_edges_outside\tcalls\tcontrol_inrefs_outside\tcontrol_inref_sources");
            reader.readLine();
            String line;
            while ((line = reader.readLine()) != null) {
                String[] fields = line.split("\t", -1);
                String entryText = fields[0].replace("\"", "");
                String endText = fields[1].replace("\"", "");
                Address start = toAddr(Long.decode(entryText));
                Address end = toAddr(Long.decode(endText));
                long instructionCount = 0;
                long gaps = 0;
                long returns = 0;
                long jumpRefs = 0;
                long jumpsOutside = 0;
                long calls = 0;
                long controlInrefs = 0;
                Address previous = null;
                Address lastReturn = null;
                Instruction firstInstruction = currentProgram.getListing().getInstructionAt(start);
                Instruction lastInstruction = null;
                Set<String> outsideTargets = new HashSet<>();
                Set<String> outsideEdges = new HashSet<>();
                Set<String> incomingSources = new HashSet<>();
                InstructionIterator instructions = currentProgram.getListing()
                    .getInstructions(start, true);
                while (instructions.hasNext()) {
                    Instruction instruction = instructions.next();
                    Address address = instruction.getAddress();
                    if (address.compareTo(end) > 0) break;
                    instructionCount++;
                    if (previous != null && !address.equals(previous.add(4))) gaps++;
                    previous = address;
                    lastInstruction = instruction;
                    String text = instruction.toString().toLowerCase();
                    if (text.matches(".*\\bjr\\s+ra\\b.*")) {
                        returns++;
                        lastReturn = address;
                    }
                    for (Reference ref : currentProgram.getReferenceManager()
                            .getReferencesFrom(address)) {
                        RefType type = ref.getReferenceType();
                        Address target = ref.getToAddress();
                        if (type.isCall()) {
                            calls++;
                        } else if (type.isJump()) {
                            jumpRefs++;
                            if (target.compareTo(start) < 0 || target.compareTo(end) > 0) {
                                jumpsOutside++;
                                outsideTargets.add(String.format("0x%08X", target.getOffset()));
                                outsideEdges.add(String.format("0x%08X->0x%08X",
                                    address.getOffset(), target.getOffset()));
                            }
                        }
                    }
                    ReferenceIterator incoming = currentProgram.getReferenceManager()
                        .getReferencesTo(address);
                    while (incoming.hasNext()) {
                        Reference ref = incoming.next();
                        RefType type = ref.getReferenceType();
                        if (!(type.isCall() || type.isJump())) continue;
                        Address source = ref.getFromAddress();
                        if (source.compareTo(start) < 0 || source.compareTo(end) > 0) {
                            controlInrefs++;
                            incomingSources.add(String.format("%s@0x%08X", type,
                                source.getOffset()));
                        }
                    }
                }
                String startDescription = firstInstruction == null
                    ? "<no instruction>" : firstInstruction.toString();
                String endDescription = lastInstruction == null
                    ? "<no instruction>" : String.format("0x%08X %s",
                        lastInstruction.getAddress().getOffset(), lastInstruction.toString());
                writer.printf("%s\t%s\t%s\t%s\t%d\t%d\t%s\t%s\t%d\t%s\t%d\t%d\t%s\t%s\t%d\t%d\t%s%n",
                    entryText, endText, fields[2].replace("\"", ""),
                    fields[4].replace("\"", ""), instructionCount, gaps,
                    startDescription, endDescription, returns,
                    lastReturn == null ? "<none>" : String.format("0x%08X", lastReturn.getOffset()),
                    jumpRefs, jumpsOutside, String.join("|", outsideTargets),
                    String.join("|", outsideEdges), calls,
                    controlInrefs, String.join("|", incomingSources));
            }
        }
        println("Wrote supplementary boundary audit: " + output);
    }
}
