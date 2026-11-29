#pragma once

#include <memory>

#include "redis/types.hpp"

namespace redis {

class Server {
public:
  explicit Server(ServerPort port);
  ~Server();

  Server(Server&&) noexcept;
  Server& operator=(Server&&) noexcept;

  Server(const Server&) = delete;
  Server& operator=(const Server&) = delete;

  void run();
  void stop();

private:
  class Impl;
  std::unique_ptr<Impl> impl_;
};

}  // namespace redis
