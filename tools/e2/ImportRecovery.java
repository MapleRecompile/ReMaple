// Apply reviewed E2 labels to the matching original Ghidra program.
// @category ReMaple
import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.Files;

public class ImportRecovery extends GhidraScript {
    @Override
    public void run() throws Exception {
        var file = askFile("Select build/e2/symbols.tsv", "Import");
        for (String line : Files.readAllLines(file.toPath())) {
            String[] row = line.split("\t");
            if (!row[0].equalsIgnoreCase(currentProgram.getExecutableSHA256()))
                throw new IllegalArgumentException("Module identity mismatch");
            var address = currentProgram.getImageBase().add(Long.parseLong(row[1], 16));
            var function = getFunctionAt(address);
            if (function == null)
                throw new IllegalArgumentException("Missing function at " + address);
            if (!function.getName().equals(row[2])) {
                if (function.getSymbol().getSource() == SourceType.USER_DEFINED)
                    throw new IllegalArgumentException("Resolve existing user name at " + address);
                function.setName(row[2], SourceType.IMPORTED);
            }
        }
    }
}
