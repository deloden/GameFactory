#pragma once
#include "GameFactory/simulation/Simulation.h"

namespace GameFactory
{
    class Application
    {
    public:
        Application();
        void run();

    private:
        void init();
        void fixedUpdate();
        void shutdown();

        bool m_isRunning{};
        double m_timeAccumulator{};
        Simulation m_simulation;
    };
}