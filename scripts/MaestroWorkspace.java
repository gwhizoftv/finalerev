// Verify the issue-47 Maestro program and create/check a persistent setup bookmark.
// Headless arguments: <create|verify> <new-report.json>
// @category FinaleRev
import ghidra.app.util.headless.HeadlessScript;
import ghidra.program.model.listing.BookmarkType;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.util.GhidraProgramUtilities;
import com.google.gson.GsonBuilder;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;
import java.time.Instant;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;

public class MaestroWorkspace extends HeadlessScript {
    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 2 || !(args[0].equals("create") || args[0].equals("verify"))) {
            throw new IllegalArgumentException("Expected <create|verify> <new-report.json>");
        }
        String sha = currentProgram.getExecutableSHA256();
        if (!"a00700b0498dd1418030ffe4d5f12d9a0f2d4714c77881e9a8cea194e79700ff".equals(sha)
                || !currentProgram.getLanguageID().toString().startsWith("AARCH64:LE:64:")) {
            throw new IllegalStateException("Not the pinned Maestro arm64 program");
        }
        if (analysisTimeoutOccurred()) {
            throw new IllegalStateException("Analysis timed out; inspect the headless log");
        }
        if (!GhidraProgramUtilities.isAnalyzed(currentProgram)) {
            throw new IllegalStateException("Program has not completed initial analysis");
        }
        // Anchors from the slice's nlist (`nm`). Swift's mangling compresses
        // "decodeScoreDat" to "decodeA3Dat", so match the exact mangled name or
        // a demangled name containing the method, whichever this import kept.
        var anchors = new LinkedHashMap<String, String[]>();
        anchors.put("10040c1fc", new String[] {
            "_$s10ScoreModel12FinaleImportO06decodeA3Daty10Foundation4DataVAGKFZTf4nd_n", "decodeScoreDat"});
        anchors.put("10039b3dc", new String[] {
            "_$s10ScoreModel12FinaleExportO7archive9enigmaXML5score10Foundation4DataVAI_AA0A0VtFZTf4nnd_n",
            "archive(enigmaXML"});
        var found = new LinkedHashMap<String, Object>();
        for (Map.Entry<String, String[]> anchor : anchors.entrySet()) {
            var address = toAddr(anchor.getKey());
            var function = getFunctionAt(address);
            if (function == null) throw new IllegalStateException("No function at 0x" + anchor.getKey());
            var names = new ArrayList<String>();
            boolean matched = false;
            for (Symbol symbol : currentProgram.getSymbolTable().getSymbols(address)) {
                String name = symbol.getName(true);
                names.add(name);
                String mangled = anchor.getValue()[0];
                matched |= name.equals(mangled) || name.equals(mangled.substring(1))
                    || name.contains(anchor.getValue()[1]);
            }
            if (!matched) throw new IllegalStateException("Unexpected symbols at 0x" + anchor.getKey() + ": " + names);
            found.put("0x" + anchor.getKey(), names);
        }
        var bookmarkAddress = toAddr("10040c1fc");
        String category = "FinaleRev issue 47";
        String note = "Persistent Maestro workspace verified. Symbol only; no record-order claim.";
        var bookmarks = currentProgram.getBookmarkManager();
        if (args[0].equals("create")) {
            bookmarks.setBookmark(bookmarkAddress, BookmarkType.NOTE, category, note);
        }
        var bookmark = bookmarks.getBookmark(bookmarkAddress, BookmarkType.NOTE, category);
        if (bookmark == null || !note.equals(bookmark.getComment())) {
            throw new IllegalStateException("Setup bookmark missing or changed on reopen");
        }
        var report = new LinkedHashMap<String, Object>();
        report.put("timestamp_utc", Instant.now().toString());
        report.put("mode", args[0]);
        report.put("ghidra_version", getGhidraVersion());
        report.put("project", state.getProject().getProjectLocator().toString());
        report.put("program", currentProgram.getDomainFile().getPathname());
        report.put("source_sha256", sha);
        report.put("language", currentProgram.getLanguageID().toString());
        report.put("initial_analysis_marked_complete", GhidraProgramUtilities.isAnalyzed(currentProgram));
        report.put("analysis_enabled_this_run", isHeadlessAnalysisEnabled());
        report.put("analysis_timed_out_this_run", analysisTimeoutOccurred());
        report.put("image_base", "0x" + currentProgram.getImageBase());
        report.put("function_count", currentProgram.getFunctionManager().getFunctionCount());
        report.put("anchors", found);
        report.put("bookmark", bookmark.getComment());
        Files.writeString(Path.of(args[1]), new GsonBuilder().setPrettyPrinting().create().toJson(report) + "\n",
            StandardOpenOption.CREATE_NEW);
        println("Maestro workspace " + args[0] + " passed: " + args[1]);
    }
}
