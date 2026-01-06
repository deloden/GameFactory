#pragma once

#include <cstdint>

namespace GameFactory {

    struct EntityPrototype;

    struct Entity
    {
        int id{};

        int x{};
        int y{};

        const EntityPrototype* prototype = nullptr;

        float progress{};
    };

}