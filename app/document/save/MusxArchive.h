#pragma once
#include <cstddef>
#include <cstdint>
#include <span>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

// Bounded ZIP32 reading/copying for MUSX/FTMX and the native package. Archive
// copying and score payload replacement are separate operations: every member
// other than the replaced one keeps its exact local and central bytes.
namespace finalerev::integration {
// Technical reason for an unsupported or damaged archive (developer text,
// wrapped in a localized message by callers).
struct ArchiveError : std::runtime_error {
    using std::runtime_error::runtime_error;
};

struct ZipMember {
    std::string name;
    std::uint16_t flags = 0;
    std::uint16_t method = 0;
    std::uint32_t crc = 0;
    std::uint32_t compressedSize = 0;
    std::uint32_t size = 0;
    std::size_t localOffset = 0;   // local header
    std::size_t dataOffset = 0;    // compressed data
    std::size_t centralOffset = 0; // central directory record
    std::size_t centralLength = 0;
};

struct ZipArchive {
    std::vector<ZipMember> members; // central directory order
    std::size_t centralOffset = 0;
    std::size_t centralSize = 0;
    std::size_t endOffset = 0;      // end-of-central-directory record
    const ZipMember* find(std::string_view name) const;
};

// Validates single-disk ZIP32 with stored/deflated members, no encryption, data
// descriptors or ZIP64, unique safe names, consistent local/central records,
// contiguous records and no unexplained bytes. Throws ArchiveError.
ZipArchive parseZip(std::span<const std::uint8_t> bytes);
// Decompresses and CRC-checks one member; rejects output above `limit` bytes.
std::vector<std::uint8_t> readMember(std::span<const std::uint8_t> bytes, const ZipMember& member,
    std::size_t limit = std::size_t(1) << 30);

struct NewMember {
    std::string name;
    std::vector<std::uint8_t> data;
};
// Writes a new deflated ZIP32 package (native documents only).
std::vector<std::uint8_t> writeZip(const std::vector<NewMember>& members);

// Validates a MUSX/FTMX container for preservation copying: the root score.dat,
// and META-INF/container.xml when present, must name exactly that root.
ZipArchive validateMusx(std::span<const std::uint8_t> bytes);
// Returns the original archive with only score.dat's payload replaced by `xml`,
// preserving the original gzip header fields and member compression method.
// Identical XML returns the original bytes exactly.
std::vector<std::uint8_t> replaceScore(std::span<const std::uint8_t> archive, std::string_view xml);
// Decodes score.dat (symmetric recode + gunzip) to EnigmaXML.
std::string decodeScore(std::span<const std::uint8_t> archive, const ZipArchive& zip);
}
