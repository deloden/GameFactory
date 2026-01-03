#pragma once

#include "ISystem.h"
#include "GameFactory/world/World.h"

namespace GameFactory {

    class EntityMoveSystem : public ISystem
    {
    public:
        explicit EntityMoveSystem(World& world);

        void init() override;
        void fixedUpdate() override;
        void shutdown() override;

    private:
        World& m_world;
        uint64_t m_tickCounter = 0;
    };

}