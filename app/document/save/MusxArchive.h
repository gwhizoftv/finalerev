#pragma once
#include <cstdint>
#include <map>
#include <span>
#include <string>
#include <vector>

namespace finalerev::integration {
using Bytes = std::vector<std::uint8_t>;
class MusxArchive {
public:
    explicit MusxArchive(std::span<const std::uint8_t> bytes);
    bool contains(const std::string& name) const;
    Bytes data(const std::string& name) const;
    std::vector<std::string> names() const;
    Bytes replace(const std::map<std::string, Bytes>& replacements) const;
    static Bytes package(const std::map<std::string, Bytes>& members);
    std::string scoreXml() const;
    Bytes withScore(std::string_view xml) const;
private:
    struct Member {
        std::string name;
        std::size_t local{}, data{}, end{}, central{}, centralEnd{};
        std::uint32_t compressed{}, expanded{}, crc{};
        std::uint16_t method{};
    };
    Bytes bytes_;
    std::vector<Member> members_;
    std::size_t directory_{}, end_{};
};
}
