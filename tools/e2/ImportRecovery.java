// Apply reviewed E2 labels to a matching Ghidra program. Never overwrite user names.
//@category ReMaple
import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.HashSet;

public class ImportRecovery extends GhidraScript {
    @Override
    public void run() throws Exception {
        var args = getScriptArgs();
        var file = args.length == 0 ? askFile("Select E2 symbol table", "Import").toPath()
                                    : Path.of(args[0]);
        var lines = Files.readAllLines(file);
        var offsets = new HashSet<Long>();
        var names = new HashSet<String>();
        var base = currentProgram.getImageBase();
        for (String line : lines) {
            String[] row = line.split("\t");
            if (row.length != 3 || !row[0].equalsIgnoreCase(currentProgram.getExecutableSHA256()))
                throw new IllegalArgumentException("Module identity mismatch");
            long offset = Long.parseLong(row[1], 16);
            var address = base.add(offset);
            if (offset < 0 || !offsets.add(offset) || !names.add(row[2]) ||
                    !row[2].matches("[A-Za-z_][A-Za-z_0-9]*") ||
                    !currentProgram.getMemory().getExecuteSet().contains(address))
                throw new IllegalArgumentException("Invalid symbol at " + address);
            var existing = currentProgram.getSymbolTable().getPrimarySymbol(address);
            if (existing != null && existing.getSource() == SourceType.USER_DEFINED &&
                    !existing.getName().equals(row[2]))
                throw new IllegalArgumentException("Resolve existing user name at " + address);
        }
        int transaction = currentProgram.startTransaction("Import reviewed E2 symbols");
        boolean success = false;
        try {
            for (String line : lines) {
                String[] row = line.split("\t");
                var address = base.add(Long.parseLong(row[1], 16));
                var function = getFunctionAt(address);
                if (function == null) {
                    createLabel(address, row[2], true, SourceType.IMPORTED);
                } else if (!function.getName().equals(row[2])) {
                    function.setName(row[2], SourceType.IMPORTED);
                }
                if (!currentProgram.getSymbolTable().getPrimarySymbol(address).getName().equals(row[2]))
                    throw new IllegalStateException("Label verification failed at " + address);
            }
            success = true;
        } finally {
            currentProgram.endTransaction(transaction, success);
        }
        println("E2_LABELS_VERIFIED " + lines.size());
    }
}
