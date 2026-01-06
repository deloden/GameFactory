cmake_minimum_required(VERSION 3.20)

project(GameFactory LANGUAGES CXX)

# ========================
# Library: GameFactoryLib
# ========================
add_library(GameFactoryLib
    src/core/Application.cpp
    src/core/Time.cpp

    src/simulation/Simulation.cpp
    src/simulation/SimulationBuilder.cpp

    src/world/World.cpp
    src/world/TileGrid.cpp
    src/world/Entity.cpp
    src/world/EntityFactory.cpp

    src/systems/EntityMoveSystem.cpp
    src/systems/WorldInitSystem.cpp
    src/systems/ConsoleRenderSystem.cpp
)

target_include_directories(GameFactoryLib
    PUBLIC
        include
)

target_compile_features(GameFactoryLib PUBLIC cxx_std_20)

# ========================
# Executable: GameFactory
# ========================
add_executable(GameFactory
    src/main.cpp
)

target_link_libraries(GameFactory
    PRIVATE
        GameFactoryLib
)

# ========================
# Catch2 (tests framework)
# ========================
include(FetchContent)

FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.12.0
)

FetchContent_MakeAvailable(Catch2)

# ========================
# Tests
# ========================
add_subdirectory(tests)
