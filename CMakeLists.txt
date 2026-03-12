cmake_minimum_required(VERSION 3.20)
project(cpp-lru-cache-o-1-)

set(CMAKE_CXX_STANDARD 17)

add_library(lru_cache_lib src/lru_cache.cpp)
target_include_directories(lru_cache_lib PUBLIC include)

add_executable(lru_cache_run src/main.cpp)

target_link_libraries(lru_cache_run lru_cache_lib)