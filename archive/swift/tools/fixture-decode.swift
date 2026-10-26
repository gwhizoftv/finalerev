// Investigation-only decoder, adapted from issue-10/procedure/finalerev-issue10-codec.swift.
// Compile with archive/swift/Sources/MusxKit/*.swift; no second codec or application writer.
import Foundation

@main struct FixtureDecode {
    static func main() throws {
        let args = Array(CommandLine.arguments.dropFirst())
        guard args.count == 2 else {
            FileHandle.standardError.write(Data("usage: fixture-decode input.musx output.xml\n".utf8))
            exit(2)
        }
        let data = try Data(contentsOf: URL(fileURLWithPath: args[0]))
        let archive = try MusxArchive(data: data)
        let file = try MusxFile(data: data)
        let xml = try ScoreDatCodec.decodeScoreDat(archive.data(for: "score.dat"))
        try xml.write(to: URL(fileURLWithPath: args[1]), options: .withoutOverwriting)
        let active = file.score.staves.flatMap { staff in
            staff.measures.enumerated().flatMap { measureIndex, measure in
                measure.layers.enumerated().flatMap { layerIndex, entries in
                    entries.map { entry -> [String: Any] in
                        ["staff": staff.id, "measure": file.score.measures[measureIndex].number,
                         "layer": layerIndex + 1, "entry": entry.number, "duration": entry.duration,
                         "rest": entry.isRest, "grace": entry.isGrace,
                         "notes": entry.notes.map { ["harmLev": $0.harmLev, "harmAlt": $0.harmAlt] }]
                    }
                }
            }
        }
        let result: [String: Any] = ["active_entries": active, "diagnostics": file.score.diagnostics,
            "staves": file.score.staves.map(\.id), "measures": file.score.measures.count]
        print(String(decoding: try JSONSerialization.data(withJSONObject: result, options: [.sortedKeys]), as: UTF8.self))
    }
}
