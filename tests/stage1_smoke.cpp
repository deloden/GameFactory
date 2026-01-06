#include <catch2/catch_test_macros.hpp>

#include "GameFactory/world/World.h"
#include "GameFactory/world/EntityPrototype.h"

using namespace GameFactory;

TEST_CASE("Stage1 smoke: world creates entity")
{
    World world(10, 10);
    EntityPrototype proto{};

    auto& e = world.createEntity(proto, 2, 3);

    REQUIRE(e.x == 2);
    REQUIRE(e.y == 3);
    REQUIRE(e.id == 0);
}
