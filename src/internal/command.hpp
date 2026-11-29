#pragma once

#include <string>
#include <vector>

namespace redis::internal {

// TODO: use std::variant + std::visitor
struct Command {
  enum class Type {
    Ping,
    Echo,
    Get,
    Set,
    Del,
    Unknown,
  };

  Type type{Type::Unknown};
  std::vector<std::string> arguments;
};

}  // namespace redis::internal
