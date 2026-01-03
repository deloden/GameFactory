#pragma once

#include <cstdint>

namespace GameFactory {

    enum class TileType : uint8_t
    {
        Empty,
        Ground,
        Water
    };

    struct Tile
    {
        TileType type = TileType::Empty;
    };

} 
