#pragma once

#include <cstdint>

namespace GameFactory {

    struct EntityPrototype;

    struct Entity
    {
        int id = 0;

        int x = 0;
        int y = 0;

        const EntityPrototype* prototype = nullptr;

        float progress = 0.0f;
    };

}