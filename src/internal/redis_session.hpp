#pragma once

#include <cstddef>
#include <vector>

#include <asio.hpp>

#include "internal/command_handler.hpp"
#include "internal/tcp_connection.hpp"

namespace redis::internal {

class RedisSession {
public:
  explicit RedisSession(TcpConnection connection,
                        CommandHandler& command_handler);

  asio::awaitable<void> run();

private:
  asio::awaitable<void> processInput();
  asio::awaitable<bool> readData();
  asio::awaitable<void> processCommands();
  // asio::awaitable<void> sendResponse(const )

  std::vector<std::byte> input_buffer_;
  TcpConnection connection_;
  CommandHandler& command_handler_;
};

}  // namespace redis::internal
