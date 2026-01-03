#pragma once

#include <vector>
#include "GameFactory/world/Entity.h"
#include "GameFactory/world/TileGrid.h"

namespace GameFactory {

    struct EntityPrototype;

    class World
    {
    public:
        World(int width, int height);

        Entity& createEntity(
            const EntityPrototype& prototype,
            int x,
            int y
        );

        const std::vector<Entity>& getEntities() const;

        template<typename Func>
        void forEachEntity(Func&& f)
        {
            for (auto& e : m_entities)
                f(e);
        }

        template<typename Func>
        void forEachEntity(Func&& f) const
        {
            for (const auto& e : m_entities)
                f(e);
        }

        TileGrid& getGrid();

    private:
        std::vector<Entity> m_entities;
        TileGrid m_grid;

        int m_nextEntityId = 1;
    };

}
