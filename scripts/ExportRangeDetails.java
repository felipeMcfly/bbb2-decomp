import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

public class ExportRangeDetails extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String output = getScriptArgs()[0];
        long start = Long.decode(getScriptArgs()[1]);
        long end = Long.decode(getScriptArgs()[2]);
        Address first = toAddr(start);
        Address last = toAddr(end);
        AddressSet range = new AddressSet(first, last);
        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(output), StandardCharsets.UTF_8))) {
            InstructionIterator instructions = currentProgram.getListing().getInstructions(range, true);
            while (instructions.hasNext()) {
                Instruction instruction = instructions.next();
                writer.printf("%08X\t%s%n", instruction.getAddress().getOffset(), instruction);
                for (Reference ref : currentProgram.getReferenceManager()
                        .getReferencesFrom(instruction.getAddress())) {
                    writer.printf("\tREF\t%s\t%s%n", ref.getReferenceType(), ref.getToAddress());
                }
                ReferenceIterator incoming = currentProgram.getReferenceManager()
                    .getReferencesTo(instruction.getAddress());
                while (incoming.hasNext()) {
                    Reference ref = incoming.next();
                    if (range.contains(ref.getFromAddress())) continue;
                    Function source = currentProgram.getFunctionManager()
                        .getFunctionContaining(ref.getFromAddress());
                    String sourceEntry = source == null
                        ? "<outside-function>"
                        : String.format("0x%08X", source.getEntryPoint().getOffset());
                    writer.printf("\tINREF\t%s\t0x%08X\t%s%n",
                        ref.getReferenceType(), ref.getFromAddress().getOffset(), sourceEntry);
                }
            }
        }
        println("Wrote range details: " + output);
    }
}
