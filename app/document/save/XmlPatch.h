#pragma once
#include <cstddef>
#include <map>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace finalerev::integration {
// Internal lexical index. Nodes are offsets into owned bytes, not a score model.
class XmlPatch {
public:
    struct Attribute { std::string value; std::size_t begin, end; };
    struct Node {
        std::string name;
        std::map<std::string, Attribute> attributes;
        std::size_t begin{}, content{}, closing{}, end{};
        std::optional<std::size_t> parent;
        std::vector<std::size_t> children;
        bool empty{};
    };
    explicit XmlPatch(std::string xml);
    const std::string& xml() const { return xml_; }
    const std::vector<Node>& nodes() const { return nodes_; }
    const Node& node(std::size_t i) const { return nodes_.at(i); }
    std::optional<std::size_t> child(std::size_t parent, std::string_view name) const;
    std::optional<std::size_t> record(std::string_view section, std::string_view name,
                                     const std::map<std::string, int>& keys) const;
    std::string attribute(std::size_t i, std::string_view name, std::string fallback = {}) const;
    int integer(std::size_t i, std::string_view name, int fallback = 0) const;
    std::string fragment(std::size_t i) const;
    void scalar(std::size_t i, std::string_view name, int value);
    void flag(std::size_t i, std::string_view name, bool value);
    void attribute(std::size_t i, std::string_view name, int value);
    void erase(std::size_t i);
    void insert(std::size_t parent, std::string text, std::optional<std::size_t> before = {});
    bool lineSeparatedRecords() const;
private:
    void index();
    void replace(std::size_t begin, std::size_t end, std::string_view value);
    std::string xml_;
    std::vector<Node> nodes_;
};
}
