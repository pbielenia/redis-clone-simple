#pragma once

#include <asio.hpp>

#include "internal/tcp_connection.hpp"
#include "redis/types.hpp"

namespace redis::internal {

class TcpServer {
public:
  TcpServer(asio::io_context& io_context, ServerPort port);

  ~TcpServer() = default;

  TcpServer(const TcpServer&) = delete;
  TcpServer& operator=(const TcpServer&) = delete;

  asio::awaitable<TcpConnection> accept();
  void close();
  bool isOpen() const noexcept;

private:
  asio::ip::tcp::acceptor acceptor_;
};

}  // namespace redis::internal
