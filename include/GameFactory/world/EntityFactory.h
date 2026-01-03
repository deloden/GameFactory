#pragma once

#include <unordered_map>
#include <string>
#include "GameFactory/world/EntityPrototype.h"

namespace GameFactory {

    class World;
    struct Entity;

    class EntityFactory
    {
    public:
        void registerPrototype(const EntityPrototype& prototype);

        Entity& createEntity(
            World& world,
            const std::string& prototypeName,
            int x,
            int y
        );

        const EntityPrototype* getPrototype(const std::string& name) const;

    private:
        std::unordered_map<std::string, EntityPrototype> m_prototypes;
    };

}
