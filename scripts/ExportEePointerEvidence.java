import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.data.Pointer;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.Reference;
import java.io.BufferedWriter;
import java.nio.file.Files;
import java.nio.file.Path;

public class ExportEePointerEvidence extends GhidraScript {
    @Override
    protected void run() throws Exception {
        Address start = toAddr(0x00100000L);
        Address end = toAddr(0x003405FFL);
        var listing = currentProgram.getListing();
        var memory = currentProgram.getMemory();
        var functions = currentProgram.getFunctionManager();
        var references = currentProgram.getReferenceManager();
        try (BufferedWriter writer = Files.newBufferedWriter(Path.of(getScriptArgs()[0]))) {
            var instructions = listing.getInstructions(new AddressSet(start, end), true);
            while (instructions.hasNext()) {
                monitor.checkCancelled();
                Instruction instruction = instructions.next();
                Address site = instruction.getAddress();
                Function owner = functions.getFunctionContaining(site);
                writer.write("code\t" + site + "\t" + (owner == null ? "-" : owner.getEntryPoint())
                    + "\t" + (instruction.isInDelaySlot() ? "delay" : "-") + "\n");
            }
            for (Address site = start; site.compareTo(end) < 0; site = site.add(4)) {
                monitor.checkCancelled();
                long value = Integer.toUnsignedLong(memory.getInt(site));
                if (value < start.getOffset() || value > end.getOffset() || (value & 3) != 0) {
                    continue;
                }
                Address target = toAddr(value);
                Data data = listing.getDefinedDataContaining(site);
                String type = data == null ? "-" : data.getDataType() instanceof Pointer ? "pointer" : "data";
                for (Reference reference : references.getReferencesFrom(site)) {
                    if (reference.getToAddress().equals(target) && reference.getReferenceType().isData()) {
                        type = "data_reference";
                        break;
                    }
                }
                writer.write("word\t" + site + "\t" + target + "\t" + type + "\n");
            }
        }
    }
}
