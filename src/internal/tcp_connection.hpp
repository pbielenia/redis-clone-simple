#pragma once

#include <cstddef>

#include <asio.hpp>

namespace redis::internal {

class TcpConnection {
public:
  explicit TcpConnection(asio::ip::tcp::socket socket);

  ~TcpConnection() = default;

  TcpConnection(TcpConnection&&) noexcept = default;
  TcpConnection& operator=(TcpConnection&&) noexcept = default;

  TcpConnection(const TcpConnection&) = delete;
  TcpConnection& operator=(const TcpConnection&) = delete;

  asio::awaitable<std::size_t> read(std::span<std::byte> buffer);
  asio::awaitable<void> write(std::span<const std::byte> data);
  void close();
  bool isOpen() const noexcept;

private:
  asio::ip::tcp::socket socket_;
};

}  // namespace redis::internal
