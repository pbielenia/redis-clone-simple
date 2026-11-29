#include "internal/command_handler.hpp"

namespace redis::internal {
CommandHandler::CommandHandler(Database& database) : database_(database) {}

Response CommandHandler::execute(const Command& command) {
  // TODO
  return {};
}
}  // namespace redis::internal
