cmake_minimum_required(VERSION 3.24)
project(game)

set(CMAKE_CXX_STANDARD 17)

# SFML se preuzima s GitHuba pri prvoj konfiguraciji.
include(FetchContent)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0
    GIT_SHALLOW TRUE)
set(BUILD_SHARED_LIBS OFF)        # staticki: program ne treba SFML .dll datoteke
set(SFML_USE_SYSTEM_DEPS OFF)     # i na Linuxu koristi biblioteke koje dolaze sa SFML-om
set(SFML_BUILD_NETWORK OFF)       # mrezni modul ne treba (i trazi dodatna preuzimanja)
FetchContent_MakeAvailable(SFML)

# Sve datoteke iz direktorija src ulaze u program.
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS src/*.cpp src/*.h)
add_executable(game ${SOURCES})
target_link_libraries(game SFML::Graphics SFML::Audio)
