#include "GameFactory/simulation/Simulation.h"
#include "GameFactory/world/EntityFactory.h"

namespace GameFactory {

    Simulation::Simulation()
        : m_world(20, 10)
        , m_tick(0)
    {
    }

    Simulation::~Simulation() = default;

    void Simulation::addSystem(std::unique_ptr<ISystem> system)
    {
        m_systems.push_back(std::move(system));
    }

    void Simulation::init()
    {
        for (auto& system : m_systems)
            system->init();
    }

    void Simulation::fixedUpdate()
    {
        ++m_tick;

        for (auto& system : m_systems)
            system->fixedUpdate();
    }

    void Simulation::shutdown()
    {
        for (auto& system : m_systems)
            system->shutdown();
    }

    World& Simulation::getWorld()
    {
        return m_world;
    }


    void Simulation::setEntityFactory(std::unique_ptr<EntityFactory> factory)
    {
        m_entityFactory = std::move(factory);
    }

    EntityFactory* Simulation::getEntityFactory() const
    {
        return m_entityFactory.get();
    }

}
