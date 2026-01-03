#pragma once

#include "GameFactory/systems/ISystem.h"
#include "GameFactory/world/World.h"

namespace GameFactory {

    class ConsoleRenderSystem : public ISystem
    {
    public:
        explicit ConsoleRenderSystem(World& world);

        void init() override;
        void fixedUpdate() override;
        void shutdown() override;

    private:
        World& m_world;
        uint64_t m_tick = 0;
    };

}
