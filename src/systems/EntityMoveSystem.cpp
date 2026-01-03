#include "GameFactory/systems/EntityMoveSystem.h"
#include "GameFactory/world/EntityPrototype.h"

namespace GameFactory {

    EntityMoveSystem::EntityMoveSystem(World& world)
        : m_world(world)
    {
    }

    void EntityMoveSystem::init()
    {
 
    }

    void EntityMoveSystem::fixedUpdate()
    {
        ++m_tickCounter;

        if (m_tickCounter % 15 != 0)
            return;

        m_world.forEachEntity([&](Entity& entity)
            {
                if (!entity.prototype)
                    return;

                if (!entity.prototype->canMove)
                    return;

                entity.x += 1;
            });
    }

    void EntityMoveSystem::shutdown()
    {

    }

}
