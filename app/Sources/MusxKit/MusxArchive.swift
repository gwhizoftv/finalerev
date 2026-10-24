import Compression
import Foundation

/// Errors raised while reading a `.musx` file. Each case carries a short description of where reading stopped.
public enum MusxError: Error, Equatable, CustomStringConvertible {
    case truncated(String)
    case badArchive(String)
    case unsupported(String)
    case missingEntry(String)
    case tooLarge(String)
    case badGzip(String)
    case badChecksum(String)
    case badXML(String)

    public var description: String {
        switch self {
        case .truncated(let s): return "truncated: \(s)"
        case .badArchive(let s): return "bad archive: \(s)"
        case .unsupported(let s): return "unsupported: \(s)"
        case .missingEntry(let s): return "missing entry: \(s)"
        case .tooLarge(let s): return "too large: \(s)"
        case .badGzip(let s): return "bad gzip: \(s)"
        case .badChecksum(let s): return "bad checksum: \(s)"
        case .badXML(let s): return "bad XML: \(s)"
        }
    }
}

/// A minimal read-only zip reader for the `.musx` container: stored and deflated entries, no zip64 or encryption.
public struct MusxArchive: Sendable {
    public struct Entry: Sendable, Equatable {
        public let name: String
        /// Zip compression method: 0 is stored, 8 is deflate.
        public let method: UInt16
        public let compressedSize: Int
        public let uncompressedSize: Int
        let crc: UInt32
        let localHeaderOffset: Int
    }

    /// Largest entry, compressed or not, that the reader will inflate.
    public static let maxEntrySize = 256 << 20

    /// Entries in central-directory order.
    public let entries: [Entry]
    private let bytes: [UInt8]

    public init(data: Data) throws {
        let bytes = [UInt8](data)
        self.bytes = bytes
        let eocd = try Self.findEndOfCentralDirectory(bytes)
        let count = try bytes.u16(eocd + 10)
        let cdSize = try bytes.u32(eocd + 12)
        let cdOffset = try bytes.u32(eocd + 16)
        if count == 0xFFFF || cdSize == 0xFFFF_FFFF || cdOffset == 0xFFFF_FFFF {
            throw MusxError.unsupported("zip64 archive")
        }
        guard Int(cdOffset) + Int(cdSize) <= eocd else {
            throw MusxError.truncated("central directory outside the file")
        }
        var entries: [Entry] = []
        var pos = Int(cdOffset)
        for _ in 0..<count {
            guard try bytes.u32(pos) == 0x0201_4B50 else {
                throw MusxError.badArchive("central directory entry signature at \(pos)")
            }
            let flags = try bytes.u16(pos + 8)
            let method = try bytes.u16(pos + 10)
            let crc = try bytes.u32(pos + 16)
            let compressed = Int(try bytes.u32(pos + 20))
            let uncompressed = Int(try bytes.u32(pos + 24))
            let nameLength = Int(try bytes.u16(pos + 28))
            let extraLength = Int(try bytes.u16(pos + 30))
            let commentLength = Int(try bytes.u16(pos + 32))
            let localOffset = Int(try bytes.u32(pos + 42))
            let nameBytes = try bytes.slice(pos + 46, nameLength)
            let name = String(decoding: nameBytes, as: UTF8.self)
            if flags & 1 != 0 { throw MusxError.unsupported("encrypted entry \(name)") }
            entries.append(Entry(
                name: name, method: method, compressedSize: compressed, uncompressedSize: uncompressed,
                crc: crc, localHeaderOffset: localOffset))
            pos += 46 + nameLength + extraLength + commentLength
        }
        self.entries = entries
    }

    public func contains(_ name: String) -> Bool {
        entries.contains { $0.name == name }
    }

    /// Returns the uncompressed bytes of the named entry after checking its size and CRC-32.
    public func data(for name: String) throws -> Data {
        guard let entry = entries.first(where: { $0.name == name }) else {
            throw MusxError.missingEntry(name)
        }
        if entry.compressedSize > Self.maxEntrySize || entry.uncompressedSize > Self.maxEntrySize {
            throw MusxError.tooLarge(name)
        }
        let local = entry.localHeaderOffset
        guard try bytes.u32(local) == 0x0403_4B50 else {
            throw MusxError.badArchive("local header signature for \(name)")
        }
        let start = local + 30 + Int(try bytes.u16(local + 26)) + Int(try bytes.u16(local + 28))
        let compressed = try bytes.slice(start, entry.compressedSize)
        let output: [UInt8]
        switch entry.method {
        case 0:
            guard entry.compressedSize == entry.uncompressedSize else {
                throw MusxError.badArchive("stored entry \(name) has differing sizes")
            }
            output = Array(compressed)
        case 8:
            output = try inflateRaw(compressed, expectedSize: entry.uncompressedSize, what: name)
        default:
            throw MusxError.unsupported("compression method \(entry.method) for \(name)")
        }
        guard crc32(output) == entry.crc else { throw MusxError.badChecksum(name) }
        return Data(output)
    }

    private static func findEndOfCentralDirectory(_ bytes: [UInt8]) throws -> Int {
        guard bytes.count >= 22 else { throw MusxError.truncated("file shorter than a zip end record") }
        let lowest = max(0, bytes.count - 22 - 0xFFFF)
        var pos = bytes.count - 22
        while pos >= lowest {
            if bytes[pos] == 0x50, bytes[pos + 1] == 0x4B, bytes[pos + 2] == 0x05, bytes[pos + 3] == 0x06 {
                return pos
            }
            pos -= 1
        }
        throw MusxError.truncated("no zip end-of-central-directory record")
    }
}

/// Inflates a raw DEFLATE stream that must produce exactly `expectedSize` bytes.
func inflateRaw(_ source: ArraySlice<UInt8>, expectedSize: Int, what: String) throws -> [UInt8] {
    guard expectedSize <= MusxArchive.maxEntrySize else { throw MusxError.tooLarge(what) }
    guard !source.isEmpty else { throw MusxError.truncated("\(what) has no compressed data") }
    // One spare byte detects a stream that inflates to more than expected.
    var output = [UInt8](repeating: 0, count: expectedSize + 1)
    let written = source.withUnsafeBufferPointer { src in
        output.withUnsafeMutableBufferPointer { dst in
            compression_decode_buffer(
                dst.baseAddress!, dst.count, src.baseAddress!, src.count, nil, COMPRESSION_ZLIB)
        }
    }
    guard written == expectedSize else {
        throw MusxError.truncated("\(what) inflated to \(written) bytes, expected \(expectedSize)")
    }
    output.removeLast()
    return output
}

private let crcTable: [UInt32] = (0..<256).map { n in
    var c = UInt32(n)
    for _ in 0..<8 { c = c & 1 != 0 ? 0xEDB8_8320 ^ (c >> 1) : c >> 1 }
    return c
}

/// CRC-32 as used by zip and gzip.
func crc32<C: Collection>(_ bytes: C) -> UInt32 where C.Element == UInt8 {
    var c: UInt32 = 0xFFFF_FFFF
    for b in bytes { c = crcTable[Int((c ^ UInt32(b)) & 0xFF)] ^ (c >> 8) }
    return c ^ 0xFFFF_FFFF
}

extension Array where Element == UInt8 {
    func slice(_ offset: Int, _ length: Int) throws -> ArraySlice<UInt8> {
        guard offset >= 0, length >= 0, offset <= count, length <= count - offset else {
            throw MusxError.truncated("\(length) bytes at offset \(offset) of \(count)")
        }
        return self[offset..<offset + length]
    }

    func u16(_ offset: Int) throws -> UInt16 {
        let s = try slice(offset, 2)
        return UInt16(s[s.startIndex]) | UInt16(s[s.startIndex + 1]) << 8
    }

    func u32(_ offset: Int) throws -> UInt32 {
        let s = try slice(offset, 4)
        return (0..<4).reduce(UInt32(0)) { $0 | UInt32(s[s.startIndex + $1]) << (8 * UInt32($1)) }
    }
}
