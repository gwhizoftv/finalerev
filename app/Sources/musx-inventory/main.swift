import Foundation
import MusxKit

// musx-inventory [--tsv] <file.musx>…
// Prints each file's container layout, metadata versions, per-segment element counts flagged
// consumed/ignored, and the score builder's diagnostics. --tsv prints one row per file, segment and element.

var arguments = Array(CommandLine.arguments.dropFirst())
let tsv = arguments.first == "--tsv"
if tsv { arguments.removeFirst() }
guard !arguments.isEmpty, !arguments.contains(where: { $0.hasPrefix("-") }) else {
    FileHandle.standardError.write(Data("usage: musx-inventory [--tsv] <file.musx>...\n".utf8))
    exit(2)
}

var failed = false
if tsv { print(["file", "segment", "element", "count", "status"].joined(separator: "\t")) }
for path in arguments {
    let file: MusxFile
    do {
        file = try MusxFile(url: URL(fileURLWithPath: path))
    } catch {
        FileHandle.standardError.write(Data("\(path): \(error)\n".utf8))
        failed = true
        continue
    }
    if tsv {
        for segment in file.inventory.segments {
            for item in segment.items {
                print([path, segment.name, item.name, String(item.count), item.consumed ? "consumed" : "ignored"]
                    .joined(separator: "\t"))
            }
        }
        continue
    }
    print("== \(path)")
    print("container:")
    for e in file.containerEntries {
        print("  \(e.name)  method \(e.method)  \(e.compressedSize) -> \(e.uncompressedSize) bytes")
    }
    print("mimetype: \(file.mimetype ?? "-")")
    print("container version: \(file.containerVersion ?? "-")  metadata version: \(file.metadataVersion ?? "-")  enigma version: \(file.enigmaVersion ?? "-")")
    print("creator: \(file.creatorString ?? "-")")
    for segment in file.inventory.segments {
        let total = segment.items.reduce(0) { $0 + $1.count }
        let ignored = segment.items.filter { !$0.consumed }.reduce(0) { $0 + $1.count }
        print("segment \(segment.name): \(total) elements, \(ignored) ignored")
        for item in segment.items {
            print("  \(item.consumed ? "consumed" : "ignored ")  \(item.count)  \(item.name)")
        }
    }
    let score = file.score
    let entryCount = score.staves.flatMap(\.measures).flatMap(\.layers).reduce(0) { $0 + $1.count }
    print("score: \(score.staves.count) staves, \(score.measures.count) measures, \(entryCount) entries")
    for d in score.diagnostics { print("diagnostic: \(d)") }
}
exit(failed ? 1 : 0)
