cmake_minimum_required(VERSION 3.20)

project(GameFactory LANGUAGES CXX)

add_executable(GameFactory
    src/main.cpp
    src/core/Application.cpp
    src/core/Time.cpp
    src/simulation/Simulation.cpp
    src/simulation/SimulationBuilder.cpp
    src/world/World.cpp
    src/world/TileGrid.cpp
    "src/world/Entity.cpp" 
    "src/systems/EntityMoveSystem.cpp" 
    "src/systems/WorldInitSystem.cpp" 
    "src/systems/ConsoleRenderSystem.cpp"
    "src/world/EntityFactory.cpp")

target_include_directories(GameFactory
    PRIVATE
        include
)

target_compile_features(GameFactory PRIVATE cxx_std_20)