#include "redis/server.hpp"

#include "internal/redis_server_impl.hpp"

namespace redis {

Server::Server(ServerPort port) : impl_{std::make_unique<Impl>(port)} {}

Server::~Server() = default;

Server::Server(Server&&) noexcept = default;

Server& Server::operator=(Server&&) noexcept = default;

void Server::run() {
  impl_->run();
}

void Server::stop() {
  impl_->stop();
}

}  // namespace redis
