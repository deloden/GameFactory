#include "GameFactory/systems/WorldInitSystem.h"
#include "GameFactory/world/EntityFactory.h"
#include <iostream>

namespace GameFactory {

    WorldInitSystem::WorldInitSystem(World& world, EntityFactory& factory)
        : m_world(world)
        , m_factory(factory)
    {
    }

    void WorldInitSystem::init()
    {
        if (m_initialized)
            return;

        // --- регистрация прототипов ---

        m_factory.registerPrototype({
            "stone-furnace",
            EntityType::Furnace,
            true,   // isStatic
            false,  // canMove
            2, 2,
            'F'
            });

        m_factory.registerPrototype({
            "chest",
            EntityType::Chest,
            true,
            false,
            1, 1,
            'C'
            });

        // --- создание объектов в мире ---

        m_factory.createEntity(m_world, "stone-furnace", 2, 3);
        m_factory.createEntity(m_world, "stone-furnace", 5, 5);
        m_factory.createEntity(m_world, "chest", 7, 1);
        m_factory.createEntity(m_world, "chest", 1, 1);

        m_initialized = true;
    }

    void WorldInitSystem::fixedUpdate()
    {
        // ничего
    }

    void WorldInitSystem::shutdown()
    {
        std::cout << "[WorldInitSystem] Shutdown\n";
    }

}
