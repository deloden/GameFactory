#pragma once

#include "GameFactory/world/World.h"
#include "GameFactory/systems/ISystem.h"

#include <cstdint>
#include <vector>
#include <memory>

namespace GameFactory {

    class EntityFactory;  

    class Simulation {
    public:
        Simulation();
        ~Simulation();

        void addSystem(std::unique_ptr<ISystem> system);

        void init();
        void fixedUpdate();
        void shutdown();

        World& getWorld();

        void setEntityFactory(std::unique_ptr<EntityFactory> factory);
        EntityFactory* getEntityFactory() const;

    private:
        World m_world;
        uint64_t m_tick = 0;
        std::vector<std::unique_ptr<ISystem>> m_systems;
        std::unique_ptr<EntityFactory> m_entityFactory;
    };

}
