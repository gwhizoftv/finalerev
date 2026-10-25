import Foundation

/// Encoding of the `score.dat` entry of a `.musx` file: a gzip of the EnigmaXML document, XORed with a keystream.
///
/// The algorithm is transcribed from denigma's `src/score_encoder/score_encoder.h`
/// (https://github.com/openmusx/denigma at 696cdf1ffaf082f0d7b33073e4185d30f2ddbc1c,
/// MIT licence, Copyright (C) 2024 Robert Patterson; see THIRD-PARTY-NOTICES.md),
/// which credits Deguerre for working it out. It is symmetric: the same call encodes and decodes.
public enum ScoreDatCodec {
    static let initialState: UInt32 = 0x2800_6D45
    static let resetLimit = 0x20000

    /// XORs `data` with the BSD `rand()` keystream, restarting the state every `resetLimit` bytes.
    public static func recode(_ data: Data) -> Data {
        var bytes = [UInt8](data)
        var state = initialState
        for i in bytes.indices {
            if i % resetLimit == 0 { state = initialState }
            state = state &* 0x41C6_4E6D &+ 0x3039
            let upper = state >> 16
            bytes[i] ^= UInt8(truncatingIfNeeded: upper + upper / 255)
        }
        return Data(bytes)
    }

    /// Decompresses a single-member RFC 1952 gzip stream and checks its CRC-32 and length.
    public static func gunzip(_ data: Data) throws -> Data {
        let bytes = [UInt8](data)
        guard bytes.count >= 18 else { throw MusxError.truncated("gzip stream of \(bytes.count) bytes") }
        guard bytes[0] == 0x1F, bytes[1] == 0x8B else { throw MusxError.badGzip("magic number") }
        guard bytes[2] == 8 else { throw MusxError.badGzip("compression method \(bytes[2])") }
        let flags = bytes[3]
        var pos = 10
        if flags & 0x04 != 0 { pos += 2 + Int(try bytes.u16(pos)) }
        for flag: UInt8 in [0x08, 0x10] where flags & flag != 0 {
            while true {
                guard pos < bytes.count else { throw MusxError.truncated("gzip header") }
                pos += 1
                if bytes[pos - 1] == 0 { break }
            }
        }
        if flags & 0x02 != 0 { pos += 2 }
        let trailer = bytes.count - 8
        guard pos <= trailer else { throw MusxError.truncated("gzip header") }
        let crc = try bytes.u32(trailer)
        let size = Int(try bytes.u32(trailer + 4))
        let output = try inflateRaw(bytes[pos..<trailer], expectedSize: size, what: "score.dat")
        guard crc32(output) == crc else { throw MusxError.badChecksum("score.dat gzip CRC-32") }
        return Data(output)
    }

    /// Returns the EnigmaXML bytes held in a `score.dat` entry.
    public static func decodeScoreDat(_ data: Data) throws -> Data {
        try gunzip(recode(data))
    }
}
