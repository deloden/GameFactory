add_executable(GameFactoryTests
    stage1_smoke.cpp
    world_tests.cpp
    simulation_tests.cpp
)

target_link_libraries(GameFactoryTests
    PRIVATE
        GameFactoryLib
        Catch2::Catch2WithMain
)

target_compile_features(GameFactoryTests PRIVATE cxx_std_20)
