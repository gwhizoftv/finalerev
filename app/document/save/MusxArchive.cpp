#include "save/MusxArchive.h"
#include <score_encoder/score_encoder.h>
#include <pugixml.hpp>
#include <zlib.h>
#include <algorithm>
#include <array>
#include <limits>
#include <set>

namespace finalerev::integration {
namespace {
constexpr std::uint32_t LocalSignature = 0x04034b50;
constexpr std::uint32_t CentralSignature = 0x02014b50;
constexpr std::uint32_t EndSignature = 0x06054b50;
constexpr std::size_t LocalHeader = 30, CentralHeader = 46, EndRecord = 22;

std::uint16_t u16(std::span<const std::uint8_t> b, std::size_t at) {
    if (at + 2 > b.size()) throw ArchiveError("truncated archive");
    return std::uint16_t(b[at] | b[at + 1] << 8);
}
std::uint32_t u32(std::span<const std::uint8_t> b, std::size_t at) {
    if (at + 4 > b.size()) throw ArchiveError("truncated archive");
    return std::uint32_t(b[at]) | std::uint32_t(b[at + 1]) << 8 | std::uint32_t(b[at + 2]) << 16 | std::uint32_t(b[at + 3]) << 24;
}
void put16(std::vector<std::uint8_t>& b, std::size_t at, std::uint16_t v) {
    b[at] = std::uint8_t(v); b[at + 1] = std::uint8_t(v >> 8);
}
void put32(std::vector<std::uint8_t>& b, std::size_t at, std::uint32_t v) {
    for (int i = 0; i < 4; ++i) b[at + i] = std::uint8_t(v >> (8 * i));
}
void append16(std::vector<std::uint8_t>& b, std::uint16_t v) { b.push_back(std::uint8_t(v)); b.push_back(std::uint8_t(v >> 8)); }
void append32(std::vector<std::uint8_t>& b, std::uint32_t v) { for (int i = 0; i < 4; ++i) b.push_back(std::uint8_t(v >> (8 * i))); }
std::uint32_t narrow(std::size_t value) {
    if (value >= std::numeric_limits<std::uint32_t>::max()) throw ArchiveError("member requires ZIP64");
    return std::uint32_t(value);
}
bool safeName(std::string_view name) {
    if (name.empty() || name.front() == '/' || name.find('\\') != std::string_view::npos ||
        name.find(':') != std::string_view::npos) return false;
    for (std::size_t start = 0; start <= name.size();) {
        const auto end = std::min(name.find('/', start), name.size());
        const auto part = name.substr(start, end - start);
        if (part == "." || part == ".." || (part.empty() && end != name.size())) return false;
        start = end + 1;
    }
    return std::all_of(name.begin(), name.end(), [](char c) { return static_cast<unsigned char>(c) >= 32; });
}

std::uint32_t crc(std::span<const std::uint8_t> data) {
    uLong value = crc32(0L, Z_NULL, 0);
    for (std::size_t at = 0; at < data.size();) {
        const auto chunk = static_cast<uInt>(std::min<std::size_t>(data.size() - at, std::numeric_limits<uInt>::max()));
        value = crc32(value, data.data() + at, chunk);
        at += chunk;
    }
    return std::uint32_t(value);
}

// Raw deflate (no zlib/gzip wrapper) at zlib's default level 6.
std::vector<std::uint8_t> deflateRaw(std::span<const std::uint8_t> input) {
    z_stream stream{};
    if (deflateInit2(&stream, Z_DEFAULT_COMPRESSION, Z_DEFLATED, -MAX_WBITS, 8, Z_DEFAULT_STRATEGY) != Z_OK)
        throw ArchiveError("deflate initialization failed");
    std::vector<std::uint8_t> output(deflateBound(&stream, static_cast<uLong>(input.size())) + 64);
    stream.next_in = const_cast<Bytef*>(input.data());
    stream.avail_in = static_cast<uInt>(input.size());
    stream.next_out = output.data();
    stream.avail_out = static_cast<uInt>(output.size());
    const int status = deflate(&stream, Z_FINISH);
    output.resize(stream.total_out);
    deflateEnd(&stream);
    if (status != Z_STREAM_END) throw ArchiveError("deflate failed");
    return output;
}
std::vector<std::uint8_t> inflateRaw(std::span<const std::uint8_t> input, std::size_t expected, std::size_t limit) {
    if (expected > limit) throw ArchiveError("member exceeds decompression limit");
    z_stream stream{};
    if (inflateInit2(&stream, -MAX_WBITS) != Z_OK) throw ArchiveError("inflate initialization failed");
    std::vector<std::uint8_t> output(expected);
    stream.next_in = const_cast<Bytef*>(input.data());
    stream.avail_in = static_cast<uInt>(input.size());
    stream.next_out = output.data();
    stream.avail_out = static_cast<uInt>(output.size());
    int status = inflate(&stream, Z_FINISH);
    const auto produced = stream.total_out;
    // A stream that would produce more than declared is reported as Z_BUF_ERROR.
    inflateEnd(&stream);
    if (status != Z_STREAM_END || produced != expected) throw ArchiveError("compressed member is damaged");
    return output;
}

std::vector<std::uint8_t> gunzip(std::span<const std::uint8_t> input, std::size_t limit) {
    z_stream stream{};
    if (inflateInit2(&stream, 16 + MAX_WBITS) != Z_OK) throw ArchiveError("gzip initialization failed");
    std::vector<std::uint8_t> output;
    std::array<std::uint8_t, 65536> chunk{};
    stream.next_in = const_cast<Bytef*>(input.data());
    stream.avail_in = static_cast<uInt>(input.size());
    int status = Z_OK;
    while (status != Z_STREAM_END) {
        stream.next_out = chunk.data();
        stream.avail_out = static_cast<uInt>(chunk.size());
        status = inflate(&stream, Z_NO_FLUSH);
        if (status != Z_OK && status != Z_STREAM_END) { inflateEnd(&stream); throw ArchiveError("score.dat gzip stream is damaged"); }
        output.insert(output.end(), chunk.data(), chunk.data() + (chunk.size() - stream.avail_out));
        if (output.size() > limit) { inflateEnd(&stream); throw ArchiveError("score.dat exceeds decompression limit"); }
        if (status == Z_OK && stream.avail_in == 0 && stream.avail_out != 0) { inflateEnd(&stream); throw ArchiveError("score.dat gzip stream is truncated"); }
    }
    const bool trailing = stream.avail_in != 0;
    inflateEnd(&stream);
    if (trailing) throw ArchiveError("score.dat has data after its gzip stream");
    return output;
}

// Length of a supported gzip header: FTEXT/FNAME only, no FEXTRA/FCOMMENT/FHCRC.
std::size_t gzipHeader(std::span<const std::uint8_t> gz) {
    if (gz.size() < 18 || gz[0] != 0x1f || gz[1] != 0x8b || gz[2] != 8) throw ArchiveError("score.dat is not gzip");
    const auto flags = gz[3];
    if (flags & ~0x09) throw ArchiveError("unsupported gzip header flags");
    std::size_t at = 10;
    if (flags & 0x08) {
        while (at < gz.size() && gz[at] != 0) ++at;
        if (at == gz.size()) throw ArchiveError("truncated gzip name");
        ++at;
    }
    return at;
}
}

const ZipMember* ZipArchive::find(std::string_view name) const {
    for (const auto& member : members) if (member.name == name) return &member;
    return nullptr;
}

ZipArchive parseZip(std::span<const std::uint8_t> b) {
    if (b.size() < EndRecord) throw ArchiveError("truncated archive");
    ZipArchive zip;
    // The comment length must account for every trailing byte, so search exactly.
    std::size_t end = std::string::npos;
    for (std::size_t at = b.size() - EndRecord + 1; at-- > 0 && b.size() - at <= EndRecord + 0xffff;) {
        if (u32(b, at) == EndSignature && at + EndRecord + u16(b, at + 20) == b.size()) { end = at; break; }
    }
    if (end == std::string::npos) throw ArchiveError("missing end of central directory");
    if (u16(b, end + 4) != 0 || u16(b, end + 6) != 0) throw ArchiveError("multi-disk archives are unsupported");
    const auto count = u16(b, end + 10);
    if (count != u16(b, end + 8) || count == 0xffff) throw ArchiveError("ZIP64 or inconsistent entry count");
    zip.centralSize = u32(b, end + 12);
    zip.centralOffset = u32(b, end + 16);
    zip.endOffset = end;
    if (zip.centralSize == 0xffffffff || zip.centralOffset == 0xffffffff) throw ArchiveError("ZIP64 archives are unsupported");
    if (zip.centralOffset + zip.centralSize != end) throw ArchiveError("unexplained bytes around the central directory");
    std::set<std::string> names;
    std::size_t at = zip.centralOffset;
    for (unsigned i = 0; i < count; ++i) {
        if (u32(b, at) != CentralSignature) throw ArchiveError("damaged central directory");
        ZipMember m;
        m.flags = u16(b, at + 8);
        m.method = u16(b, at + 10);
        m.crc = u32(b, at + 16);
        m.compressedSize = u32(b, at + 20);
        m.size = u32(b, at + 24);
        const std::size_t nameLength = u16(b, at + 28), extra = u16(b, at + 30), comment = u16(b, at + 32);
        if (u16(b, at + 34) != 0) throw ArchiveError("multi-disk archives are unsupported");
        m.localOffset = u32(b, at + 42);
        m.centralOffset = at;
        m.centralLength = CentralHeader + nameLength + extra + comment;
        if (at + m.centralLength > end) throw ArchiveError("damaged central directory");
        m.name.assign(reinterpret_cast<const char*>(b.data() + at + CentralHeader), nameLength);
        if (m.flags & 0x0001) throw ArchiveError("encrypted members are unsupported");
        if (m.flags & 0x0008) throw ArchiveError("data descriptors are unsupported");
        if (m.method != 0 && m.method != 8) throw ArchiveError("unsupported compression method");
        if (m.compressedSize == 0xffffffff || m.size == 0xffffffff || m.localOffset == 0xffffffff)
            throw ArchiveError("ZIP64 members are unsupported");
        if (!safeName(m.name) || !names.insert(m.name).second) throw ArchiveError("unsafe or duplicate member name");
        if (u32(b, m.localOffset) != LocalSignature) throw ArchiveError("damaged local header");
        const std::size_t localName = u16(b, m.localOffset + 26), localExtra = u16(b, m.localOffset + 28);
        if (u16(b, m.localOffset + 6) != m.flags || u16(b, m.localOffset + 8) != m.method ||
            u32(b, m.localOffset + 14) != m.crc || u32(b, m.localOffset + 18) != m.compressedSize ||
            u32(b, m.localOffset + 22) != m.size || localName != nameLength ||
            !std::equal(b.begin() + m.localOffset + LocalHeader, b.begin() + m.localOffset + LocalHeader + localName,
                b.begin() + at + CentralHeader))
            throw ArchiveError("local and central records disagree");
        m.dataOffset = m.localOffset + LocalHeader + localName + localExtra;
        if (m.dataOffset + m.compressedSize > zip.centralOffset) throw ArchiveError("member data overlaps the central directory");
        zip.members.push_back(std::move(m));
        at += zip.members.back().centralLength;
    }
    if (at != end) throw ArchiveError("unexplained bytes in the central directory");
    // Local records must be contiguous from the start, in some order, with no gaps.
    std::vector<std::pair<std::size_t, std::size_t>> ranges;
    for (const auto& m : zip.members) ranges.emplace_back(m.localOffset, m.dataOffset + m.compressedSize);
    std::sort(ranges.begin(), ranges.end());
    std::size_t expected = 0;
    for (const auto& [first, last] : ranges) {
        if (first != expected) throw ArchiveError("overlapping records or unexplained gaps");
        expected = last;
    }
    if (expected != zip.centralOffset) throw ArchiveError("unexplained bytes before the central directory");
    return zip;
}

std::vector<std::uint8_t> readMember(std::span<const std::uint8_t> b, const ZipMember& m, std::size_t limit) {
    const auto data = b.subspan(m.dataOffset, m.compressedSize);
    std::vector<std::uint8_t> out;
    if (m.method == 0) {
        if (m.size != m.compressedSize) throw ArchiveError("stored member size mismatch");
        if (m.size > limit) throw ArchiveError("member exceeds decompression limit");
        out.assign(data.begin(), data.end());
    } else {
        out = inflateRaw(data, m.size, limit);
    }
    if (crc(out) != m.crc) throw ArchiveError("member CRC mismatch");
    return out;
}

std::vector<std::uint8_t> writeZip(const std::vector<NewMember>& members) {
    std::vector<std::uint8_t> out, central;
    for (const auto& member : members) {
        const auto compressed = deflateRaw(member.data);
        const auto offset = narrow(out.size());
        const auto checksum = crc(member.data);
        auto header = [&](std::vector<std::uint8_t>& b, bool local) {
            append32(b, local ? LocalSignature : CentralSignature);
            if (!local) append16(b, 20);           // version made by
            append16(b, 20);                       // version needed
            append16(b, 0x0800);                   // UTF-8 names
            append16(b, 8);
            append16(b, 0); append16(b, 0x21);     // fixed DOS time/date: deterministic output
            append32(b, checksum);
            append32(b, narrow(compressed.size()));
            append32(b, narrow(member.data.size()));
            append16(b, static_cast<std::uint16_t>(member.name.size()));
            append16(b, 0);
            if (!local) { append16(b, 0); append16(b, 0); append16(b, 0); append32(b, 0); append32(b, offset); }
            b.insert(b.end(), member.name.begin(), member.name.end());
        };
        header(out, true);
        out.insert(out.end(), compressed.begin(), compressed.end());
        header(central, false);
    }
    const auto centralOffset = narrow(out.size());
    out.insert(out.end(), central.begin(), central.end());
    append32(out, EndSignature);
    append16(out, 0); append16(out, 0);
    append16(out, static_cast<std::uint16_t>(members.size())); append16(out, static_cast<std::uint16_t>(members.size()));
    append32(out, narrow(central.size()));
    append32(out, centralOffset);
    append16(out, 0);
    return out;
}

ZipArchive validateMusx(std::span<const std::uint8_t> bytes) {
    auto zip = parseZip(bytes);
    if (!zip.find("score.dat")) throw ArchiveError("score.dat is missing");
    if (const auto* container = zip.find("META-INF/container.xml")) {
        const auto data = readMember(bytes, *container, 1 << 20);
        pugi::xml_document xml;
        if (!xml.load_buffer(data.data(), data.size())) throw ArchiveError("container.xml is not well formed");
        const auto roots = xml.select_nodes("//*[local-name()='rootfile']");
        if (roots.size() != 1 || std::string_view(roots.first().node().attribute("full-path").value()) != "score.dat" ||
            std::string_view(roots.first().node().attribute("media-type").value()) != "application/vnd.makemusic.notation.dat.1")
            throw ArchiveError("container.xml does not name the score.dat root");
    }
    return zip;
}

std::string decodeScore(std::span<const std::uint8_t> bytes, const ZipArchive& zip) {
    const auto* score = zip.find("score.dat");
    if (!score) throw ArchiveError("score.dat is missing");
    auto encoded = readMember(bytes, *score);
    musx::encoder::ScoreFileEncoder::recodeBuffer(encoded);
    gzipHeader(encoded);
    const auto xml = gunzip(encoded, std::size_t(1) << 30);
    return {xml.begin(), xml.end()};
}

std::vector<std::uint8_t> replaceScore(std::span<const std::uint8_t> bytes, std::string_view xml) {
    const auto zip = validateMusx(bytes);
    const auto& score = *zip.find("score.dat");
    auto encoded = readMember(bytes, score);
    musx::encoder::ScoreFileEncoder::recodeBuffer(encoded);
    const auto headerLength = gzipHeader(encoded);
    const auto original = gunzip(encoded, std::size_t(1) << 30);
    if (std::string_view(reinterpret_cast<const char*>(original.data()), original.size()) == xml)
        return {bytes.begin(), bytes.end()};
    // Keep the original gzip header (MTIME, XFL, OS, name); replace deflate data and trailer.
    const auto source = std::span(reinterpret_cast<const std::uint8_t*>(xml.data()), xml.size());
    std::vector<std::uint8_t> gz(encoded.begin(), encoded.begin() + static_cast<std::ptrdiff_t>(headerLength));
    const auto body = deflateRaw(source);
    gz.insert(gz.end(), body.begin(), body.end());
    append32(gz, crc(source));
    append32(gz, std::uint32_t(xml.size()));
    musx::encoder::ScoreFileEncoder::recodeBuffer(gz);
    const auto data = score.method == 8 ? deflateRaw(gz) : gz;

    std::vector<std::uint8_t> out;
    std::vector<std::size_t> newOffsets(zip.members.size());
    // Copy local records in their original physical order.
    std::vector<std::size_t> order(zip.members.size());
    for (std::size_t i = 0; i < order.size(); ++i) order[i] = i;
    std::sort(order.begin(), order.end(), [&](auto x, auto y) { return zip.members[x].localOffset < zip.members[y].localOffset; });
    for (const auto i : order) {
        const auto& m = zip.members[i];
        newOffsets[i] = out.size();
        if (&m != &score) {
            out.insert(out.end(), bytes.begin() + m.localOffset, bytes.begin() + m.dataOffset + m.compressedSize);
            continue;
        }
        const auto headerAt = out.size();
        out.insert(out.end(), bytes.begin() + m.localOffset, bytes.begin() + m.dataOffset);
        put32(out, headerAt + 14, crc(gz));
        put32(out, headerAt + 18, narrow(data.size()));
        put32(out, headerAt + 22, narrow(gz.size()));
        out.insert(out.end(), data.begin(), data.end());
    }
    const auto centralOffset = out.size();
    for (std::size_t i = 0; i < zip.members.size(); ++i) {
        const auto& m = zip.members[i];
        const auto at = out.size();
        out.insert(out.end(), bytes.begin() + m.centralOffset, bytes.begin() + m.centralOffset + m.centralLength);
        put32(out, at + 42, narrow(newOffsets[i]));
        if (&m == &score) {
            put32(out, at + 16, crc(gz));
            put32(out, at + 20, narrow(data.size()));
            put32(out, at + 24, narrow(gz.size()));
        }
    }
    const auto endAt = out.size();
    out.insert(out.end(), bytes.begin() + zip.endOffset, bytes.end());
    put32(out, endAt + 12, narrow(endAt - centralOffset));
    put32(out, endAt + 16, narrow(centralOffset));
    put16(out, endAt + 8, std::uint16_t(zip.members.size()));
    return out;
}
}
