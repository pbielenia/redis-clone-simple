#pragma once

#include <optional>
#include <string>
#include <unordered_map>

namespace redis::internal {

class Database {
public:
  void set(std::string key, std::string value);

  std::optional<std::string> get(std::string_view key);

  bool erase(std::string_view key);

private:
  std::unordered_map<std::string, std::string> data_;
};

}  // namespace redis::internal
