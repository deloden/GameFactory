#include "GameFactory/world/World.h"
#include <GameFactory/world/EntityPrototype.h>

namespace GameFactory {

    World::World(int width, int height)
        : m_grid(width, height)
    {
    }

    Entity& World::createEntity(
        const EntityPrototype& prototype,
        int x,
        int y
    )
    {
        Entity e;
        e.id = m_nextEntityId++;
        e.x = x;
        e.y = y;
        e.prototype = &prototype;

        m_entities.push_back(e);
        return m_entities.back();
    }

    const std::vector<Entity>& World::getEntities() const
    {
        return m_entities;
    }

    TileGrid& World::getGrid()
    {
        return m_grid;
    }

}
