#include <catch2/catch_test_macros.hpp>

#include "GameFactory/world/World.h"
#include "GameFactory/world/EntityPrototype.h"

using namespace GameFactory;

TEST_CASE("World increments entity ids")
{
    World world(5, 5);
    EntityPrototype proto{};

    //auto& e1 = world.createEntity(proto, 0, 0);
    //auto& e2 = world.createEntity(proto, 1, 1);
    //
    //REQUIRE(e1.id == 0);
    //REQUIRE(e2.id == 1);

   world.createEntity(proto, 1, 1);
   world.createEntity(proto, 0, 0);
   
   const auto& entities = world.getEntities();
   
   REQUIRE(entities[0].id == 0);
   REQUIRE(entities[1].id == 1);
}
