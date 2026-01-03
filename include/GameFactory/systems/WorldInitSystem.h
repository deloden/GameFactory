#pragma once

#include "GameFactory/systems/ISystem.h"
#include "GameFactory/world/World.h"

namespace GameFactory {

    class EntityFactory;

    class WorldInitSystem : public ISystem
    {
    public:
        WorldInitSystem(World& world, EntityFactory& factory);

        void init() override;
        void fixedUpdate() override;
        void shutdown() override;

    private:
        World& m_world;
        EntityFactory& m_factory;
        bool m_initialized = false;
    };

}
