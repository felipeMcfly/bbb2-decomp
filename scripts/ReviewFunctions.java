import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

public class ReviewFunctions extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String output = getScriptArgs()[0];
        DecompInterface decompiler = new DecompInterface();
        decompiler.openProgram(currentProgram);
        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(output), StandardCharsets.UTF_8))) {
            for (int arg = 1; arg < getScriptArgs().length; arg++) {
                Address entry = toAddr(Long.decode(getScriptArgs()[arg]));
                Function function = currentProgram.getFunctionManager().getFunctionAt(entry);
                writer.printf("FUNCTION 0x%08X %s%n", entry.getOffset(),
                    function == null ? "<none>" : function.getName());
                if (function == null) continue;

                writer.printf("BODY_ADDRESSES %d BODY_RANGES %d%n",
                    function.getBody().getNumAddresses(), function.getBody().getNumAddressRanges());
                writer.println("INCOMING_REFERENCES");
                ReferenceIterator references = currentProgram.getReferenceManager().getReferencesTo(entry);
                while (references.hasNext()) {
                    Reference reference = references.next();
                    writer.printf("  0x%08X %s%n", reference.getFromAddress().getOffset(),
                        reference.getReferenceType());
                }

                writer.println("INSTRUCTIONS");
                InstructionIterator instructions = currentProgram.getListing().getInstructions(
                    function.getBody(), true);
                while (instructions.hasNext()) {
                    Instruction instruction = instructions.next();
                    StringBuilder bytes = new StringBuilder();
                    for (byte b : instruction.getBytes()) bytes.append(String.format("%02X", b & 0xff));
                    writer.printf("  %08X  %-8s %s%n", instruction.getAddress().getOffset(),
                        bytes, instruction);
                }

                writer.println("DECOMPILER");
                DecompileResults result = decompiler.decompileFunction(function, 60, monitor);
                if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                    writer.println(result.getDecompiledFunction().getC());
                } else {
                    writer.printf("  <unavailable: %s>%n", result.getErrorMessage());
                }
                writer.println();
            }
        } finally {
            decompiler.dispose();
        }
        println("Wrote function review: " + output);
    }
}
