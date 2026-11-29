#include "internal/redis_session.hpp"

namespace redis::internal {
RedisSession::RedisSession(TcpConnection connection,
                           CommandHandler& command_handler)
    : connection_{std::move(connection)},
      command_handler_{command_handler} {}

asio::awaitable<void> RedisSession::run() {
  while (true) {
    //   // TODO: move outside the loop? refine buffer size
    std::array<std::byte, 4096> buffer;
    const auto bytes_read = co_await connection_.read(buffer);

    if (bytes_read == 0) {
      // TODO: add debug log
      // std::cout << "Empty message\n";
      break;
    }

    //   // TODO: add debug log
    //   std::cout << "Message: \"" << std::string{buffer.begin(), buffer.end()}
    //             << "\"\n";

    //   // TODO:
    //   // - auto command = parser_.parse(bytes_read);
    //   // - auto result = executeCommand(command);
    //   // - auto response = protocol_.serialize(result);
    //   // co_await connection.writeData(response);
  }

  connection_.close();
}

asio::awaitable<void> RedisSession::processInput() {
  // TODO
  co_return;
}

asio::awaitable<bool> RedisSession::readData() {
  // TODO
  co_return false;
}

asio::awaitable<void> RedisSession::processCommands() {
  // TODO
  co_return;
}

}  // namespace redis::internal
