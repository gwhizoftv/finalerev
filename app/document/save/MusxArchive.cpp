#include "MusxArchive.h"
#include <score_encoder/score_encoder.h>
#include <pugixml.hpp>
#include <zlib.h>
#include <algorithm>
#include <limits>
#include <set>
#include <stdexcept>

namespace finalerev::integration {
namespace {
constexpr std::size_t limit = 256 * 1024 * 1024;
[[noreturn]] void bad() { throw std::runtime_error("Unsupported or damaged ZIP32/score payload"); }
std::uint32_t get(std::span<const std::uint8_t> b, std::size_t p, unsigned n) {
    if (p > b.size() || n > b.size() - p) bad();
    std::uint32_t v{};
    for (unsigned i = 0; i < n; ++i) v |= std::uint32_t(b[p + i]) << (i * 8);
    return v;
}
void put(Bytes& b, std::size_t p, std::uint32_t v, unsigned n) {
    if (p > b.size() || n > b.size() - p) bad();
    for (unsigned i = 0; i < n; ++i) b[p + i] = std::uint8_t(v >> (8 * i));
}
void append(Bytes& b, std::span<const std::uint8_t> a) {
    if (a.size() > limit || b.size() > limit - a.size()) bad();
    b.insert(b.end(), a.begin(), a.end());
}
std::uint32_t checksum(std::span<const std::uint8_t> b) { return std::uint32_t(crc32(0, b.data(), uInt(b.size()))); }
Bytes inflateData(std::span<const std::uint8_t> b, int window) {
    if (b.size() > limit) bad();
    z_stream z{};
    if (inflateInit2(&z, window) != Z_OK) bad();
    struct End { z_stream& z; ~End() { inflateEnd(&z); } } end{z};
    z.next_in = const_cast<Bytef*>(b.data()); z.avail_in = uInt(b.size());
    Bytes out;
    int status;
    do {
        std::uint8_t block[32768];
        z.next_out = block; z.avail_out = sizeof block;
        status = inflate(&z, Z_NO_FLUSH);
        if (status != Z_OK && status != Z_STREAM_END) bad();
        append(out, std::span(block, sizeof block - z.avail_out));
    } while (status != Z_STREAM_END);
    if (z.avail_in) bad();
    return out;
}
Bytes deflateData(std::span<const std::uint8_t> b) {
    if (b.size() > limit) bad();
    z_stream z{};
    if (deflateInit2(&z, 6, Z_DEFLATED, -15, 8, Z_DEFAULT_STRATEGY) != Z_OK) bad();
    struct End { z_stream& z; ~End() { deflateEnd(&z); } } end{z};
    z.next_in = const_cast<Bytef*>(b.data()); z.avail_in = uInt(b.size());
    Bytes out;
    int status;
    do {
        std::uint8_t block[32768]; z.next_out = block; z.avail_out = sizeof block;
        status = deflate(&z, Z_FINISH);
        if (status != Z_OK && status != Z_STREAM_END) bad();
        append(out, std::span(block, sizeof block - z.avail_out));
    } while (status != Z_STREAM_END);
    return out;
}
void extras(std::span<const std::uint8_t> b) {
    std::size_t p = 0;
    while (p < b.size()) {
        if (get(b, p, 2) == 1) bad(); // ZIP64
        auto n = get(b, p + 2, 2);
        p += 4;
        if (n > b.size() - p) bad();
        p += n;
    }
}
void safeName(const std::string& n) {
    if (n.empty() || n.front() == '/' || n.find('\\') != n.npos || n.find('\0') != n.npos ||
        n.find(':') != n.npos) bad();
    std::size_t p = 0;
    while (p < n.size()) {
        auto e = n.find('/', p); if (e == n.npos) e = n.size();
        const auto part = n.substr(p, e - p);
        if (part.empty() || part == "." || part == "..") bad();
        p = e + 1;
    }
}
Bytes recode(std::span<const std::uint8_t> b) {
    std::vector<char> c(b.begin(), b.end());
    musx::encoder::ScoreFileEncoder::recodeBuffer(c);
    return {c.begin(), c.end()};
}
std::size_t gzipHeader(const Bytes& b) {
    if (b.size() < 18 || get(b, 0, 3) != 0x088b1f || (b[3] & (2 | 0xe0))) bad();
    std::size_t p = 10;
    if (b[3] & 4) { auto n = get(b, p, 2); p += n + 2; }
    for (int flag : {8, 16}) if (b[3] & flag) {
        while (p < b.size() && b[p]) ++p;
        if (p >= b.size()) bad();
        ++p;
    }
    if (p > b.size() - 8) bad();
    return p;
}
}

MusxArchive::MusxArchive(std::span<const std::uint8_t> bytes) : bytes_(bytes.begin(), bytes.end()) {
    if (bytes.size() < 22 || bytes.size() > limit) bad();
    auto b = std::span(bytes_);
    bool found = false;
    for (std::size_t p = b.size() - 22;; --p) {
        if (get(b, p, 4) == 0x06054b50 && p + 22 + get(b, p + 20, 2) == b.size()) {
            end_ = p; found = true; break;
        }
        if (p == 0 || b.size() - p > 65557) break;
    }
    if (!found || get(b, end_ + 4, 2) || get(b, end_ + 6, 2)) bad();
    auto count = get(b, end_ + 10, 2);
    directory_ = get(b, end_ + 16, 4);
    if (count == 65535 || count != get(b, end_ + 8, 2) || directory_ > end_ ||
        get(b, end_ + 12, 4) != end_ - directory_) bad();
    std::size_t p = directory_, next = 0, expandedTotal = 0;
    std::set<std::string> names;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (get(b, p, 4) != 0x02014b50 || get(b, p + 6, 2) >= 45) bad();
        const auto flags = get(b, p + 8, 2), method = get(b, p + 10, 2);
        if ((flags & ~(0x800u | 2u | 4u)) || (method != 0 && method != 8) || get(b, p + 34, 2)) bad();
        auto n = get(b, p + 28, 2), x = get(b, p + 30, 2), c = get(b, p + 32, 2);
        auto end = p + 46 + n + x + c;
        if (end > end_) bad();
        Member m;
        m.name.assign(reinterpret_cast<const char*>(b.data() + p + 46), n);
        safeName(m.name); if (!names.insert(m.name).second) bad();
        m.crc = get(b, p + 16, 4); m.compressed = get(b, p + 20, 4); m.expanded = get(b, p + 24, 4);
        m.local = get(b, p + 42, 4); m.method = std::uint16_t(method); m.central = p; m.centralEnd = end;
        if (m.expanded > limit || m.compressed > limit || expandedTotal > limit - m.expanded) bad();
        expandedTotal += m.expanded;
        if (m.local != next || get(b, m.local, 4) != 0x04034b50 || get(b, m.local + 4, 2) >= 45 ||
            get(b, m.local + 6, 2) != flags || get(b, m.local + 8, 2) != method ||
            get(b, m.local + 14, 4) != m.crc || get(b, m.local + 18, 4) != m.compressed ||
            get(b, m.local + 22, 4) != m.expanded || get(b, m.local + 26, 2) != n) bad();
        auto lx = get(b, m.local + 28, 2);
        m.data = m.local + 30 + n + lx; m.end = m.data + m.compressed;
        if (m.end > directory_ || !std::equal(b.begin() + p + 46, b.begin() + p + 46 + n, b.begin() + m.local + 30)) bad();
        extras(b.subspan(p + 46 + n, x)); extras(b.subspan(m.local + 30 + n, lx));
        members_.push_back(m);
        auto payload = data(m.name); // independent CRC/size verification for every member
        if (payload.size() != m.expanded) bad();
        next = m.end; p = end;
    }
    if (p != end_ || next != directory_) bad();
}
bool MusxArchive::contains(const std::string& name) const {
    return std::any_of(members_.begin(), members_.end(), [&](const auto& m) { return m.name == name; });
}
std::vector<std::string> MusxArchive::names() const {
    std::vector<std::string> result;
    for (const auto& m : members_) result.push_back(m.name);
    return result;
}
Bytes MusxArchive::data(const std::string& name) const {
    for (const auto& m : members_) if (m.name == name) {
        auto compressed = std::span(bytes_).subspan(m.data, m.compressed);
        Bytes result = m.method == 0 ? Bytes(compressed.begin(), compressed.end()) : inflateData(compressed, -15);
        if (result.size() != m.expanded || checksum(result) != m.crc) bad();
        return result;
    }
    bad();
}
Bytes MusxArchive::replace(const std::map<std::string, Bytes>& replacements) const {
    for (const auto& [name, value] : replacements) { (void)value; if (!contains(name)) bad(); }
    Bytes out, directory;
    auto b = std::span(bytes_);
    for (const auto& m : members_) {
        Bytes central(b.begin() + m.central, b.begin() + m.centralEnd);
        put(central, 42, std::uint32_t(out.size()), 4);
        auto replacement = replacements.find(m.name);
        if (replacement == replacements.end() || replacement->second == data(m.name)) append(out, b.subspan(m.local, m.end - m.local));
        else {
            const auto& raw = replacement->second;
            auto compressed = m.method == 0 ? raw : deflateData(raw);
            Bytes local(b.begin() + m.local, b.begin() + m.data);
            const auto crc = checksum(raw);
            put(local, 14, crc, 4); put(local, 18, std::uint32_t(compressed.size()), 4); put(local, 22, std::uint32_t(raw.size()), 4);
            put(central, 16, crc, 4); put(central, 20, std::uint32_t(compressed.size()), 4); put(central, 24, std::uint32_t(raw.size()), 4);
            append(out, local); append(out, compressed);
        }
        append(directory, central);
    }
    Bytes ending(b.begin() + end_, b.end());
    put(ending, 12, std::uint32_t(directory.size()), 4); put(ending, 16, std::uint32_t(out.size()), 4);
    append(out, directory); append(out, ending);
    MusxArchive check(out);
    return out;
}
Bytes MusxArchive::package(const std::map<std::string, Bytes>& members) {
    if (members.size() >= 65535) bad();
    Bytes out, central;
    for (const auto& [name, data] : members) {
        safeName(name); if (name.size() > 65535 || data.size() > limit) bad();
        Bytes local(30), record(46);
        put(local, 0, 0x04034b50, 4); put(local, 4, 20, 2); put(local, 6, 0x800, 2);
        put(local, 14, checksum(data), 4); put(local, 18, std::uint32_t(data.size()), 4); put(local, 22, std::uint32_t(data.size()), 4); put(local, 26, std::uint32_t(name.size()), 2);
        put(record, 0, 0x02014b50, 4); put(record, 4, 20, 2); put(record, 6, 20, 2); put(record, 8, 0x800, 2);
        put(record, 16, checksum(data), 4); put(record, 20, std::uint32_t(data.size()), 4); put(record, 24, std::uint32_t(data.size()), 4); put(record, 28, std::uint32_t(name.size()), 2); put(record, 42, std::uint32_t(out.size()), 4);
        Bytes nameBytes(name.begin(), name.end());
        append(out, local); append(out, nameBytes); append(out, data); append(central, record); append(central, nameBytes);
    }
    Bytes end(22); put(end, 0, 0x06054b50, 4); put(end, 8, std::uint32_t(members.size()), 2); put(end, 10, std::uint32_t(members.size()), 2);
    put(end, 12, std::uint32_t(central.size()), 4); put(end, 16, std::uint32_t(out.size()), 4);
    append(out, central); append(out, end);
    MusxArchive check(out); return out;
}
std::string MusxArchive::scoreXml() const {
    if (contains("META-INF/container.xml")) {
        auto container = data("META-INF/container.xml");
        pugi::xml_document xml;
        if (!xml.load_buffer(container.data(), container.size())) bad();
        auto roots = xml.select_nodes("//rootfile");
        if (roots.size() != 1 || std::string_view(roots[0].node().attribute("full-path").value()) != "score.dat" ||
            std::string_view(roots[0].node().attribute("media-type").value()) != "application/vnd.makemusic.notation.dat.1") bad();
    }
    auto encoded = recode(data("score.dat"));
    (void)gzipHeader(encoded);
    auto xml = inflateData(encoded, 31);
    return {xml.begin(), xml.end()};
}
Bytes MusxArchive::withScore(std::string_view xml) const {
    if (scoreXml() == xml) return bytes_;
    auto old = recode(data("score.dat"));
    const auto header = gzipHeader(old);
    Bytes raw(xml.begin(), xml.end()), result(old.begin(), old.begin() + header);
    auto compressed = deflateData(raw); append(result, compressed);
    const auto p = result.size(); result.resize(p + 8);
    put(result, p, checksum(raw), 4); put(result, p + 4, std::uint32_t(raw.size()), 4);
    auto out = replace({{"score.dat", recode(result)}});
    if (MusxArchive(out).scoreXml() != xml) bad();
    return out;
}
}
