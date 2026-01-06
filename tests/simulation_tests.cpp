#include <catch2/catch_test_macros.hpp>
#include "GameFactory/simulation/Simulation.h"

using namespace GameFactory;

TEST_CASE("Simulation can be constructed")
{
    Simulation sim;
    SUCCEED();
}
