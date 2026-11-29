#pragma once

#include "internal/command.hpp"
#include "internal/database.hpp"

namespace redis::internal {

struct Response {
  // TODO
};

class CommandHandler {
public:
  explicit CommandHandler(Database& database);

  Response execute(const Command& command);

private:
  Database& database_;
};

}  // namespace redis::internal
