#pragma once

#include "internal/command_handler.hpp"
#include "internal/database.hpp"
#include "internal/tcp_connection.hpp"
#include "internal/tcp_server.hpp"
#include "redis/server.hpp"

namespace redis {

class Server::Impl {
public:
  explicit Impl(ServerPort port);

  void run();
  void stop();

private:
  asio::awaitable<void> acceptConnectionsInLoop();
  asio::awaitable<void> handleConnection(internal::TcpConnection connection);

  asio::io_context io_context_;
  internal::TcpServer tcp_server_;
  internal::Database database_;
  internal::CommandHandler command_handler_;
};

}  // namespace redis
