#include "GameFactory/simulation/SimulationBuilder.h"

#include "GameFactory/systems/WorldInitSystem.h"
#include "GameFactory/systems/ConsoleRenderSystem.h"
#include "GameFactory/systems/EntityMoveSystem.h"

#include "GameFactory/world/World.h"
#include "GameFactory/world/EntityFactory.h"

namespace GameFactory {

    void SimulationBuilder::build(Simulation& simulation)
    {
        World& world = simulation.getWorld();

        auto entityFactory = std::make_unique<EntityFactory>();
        EntityFactory& factoryRef = *entityFactory;

        simulation.addSystem(
            std::make_unique<WorldInitSystem>(world, factoryRef)
        );

        simulation.addSystem(
            std::make_unique<EntityMoveSystem>(world)
        );
        
        simulation.addSystem(
            std::make_unique<ConsoleRenderSystem>(world)
        );

        simulation.setEntityFactory(std::move(entityFactory));
    }

}
