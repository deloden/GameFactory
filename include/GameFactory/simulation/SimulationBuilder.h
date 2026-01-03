#pragma once
#include "GameFactory/simulation/Simulation.h"

namespace GameFactory {

    class SimulationBuilder {
    public:
        static void build(Simulation& simulation);
    };

}
