#include "GameFactory/world/EntityFactory.h"
#include "GameFactory/world/World.h"
#include "GameFactory/world/Entity.h"
#include <stdexcept>

namespace GameFactory {

    void EntityFactory::registerPrototype(const EntityPrototype& prototype)
    {
        m_prototypes[prototype.name] = prototype;
    }

    Entity& EntityFactory::createEntity(
        World& world,
        const std::string& prototypeName,
        int x,
        int y
    )
    {
        auto it = m_prototypes.find(prototypeName);
        if (it == m_prototypes.end()) {
            throw std::runtime_error("Prototype not found: " + prototypeName);
        }

        return world.createEntity(it->second, x, y);
    }

    const EntityPrototype* EntityFactory::getPrototype(const std::string& name) const
    {
        auto it = m_prototypes.find(name);
        if (it == m_prototypes.end()) {
            return nullptr;
        }
        return &it->second;
    }

}
