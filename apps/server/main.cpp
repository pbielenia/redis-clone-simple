#include "redis/server.hpp"

int main() {
  redis::Server server{6379};
  server.run();
}
