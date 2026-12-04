add_library(ggpo-x STATIC
  src/bitvector.cpp
  src/game_input.cpp
  src/input_queue.cpp
  src/log.cpp
  src/main.cpp
  src/platform_linux.cpp
  src/sync.cpp
  src/timesync.cpp
  src/backends/p2p.cpp
  src/backends/spectator.cpp
  src/backends/synctest.cpp
  src/network/udp_proto.cpp
)
target_include_directories(ggpo-x PUBLIC include PRIVATE src)
target_compile_options(ggpo-x PRIVATE -include ${CMAKE_CURRENT_SOURCE_DIR}/src/linux_compat.h)
target_link_libraries(ggpo-x PUBLIC enet)
