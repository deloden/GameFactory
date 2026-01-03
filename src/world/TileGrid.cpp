#include "GameFactory/world/TileGrid.h"
#include <cassert>

namespace GameFactory {

    TileGrid::TileGrid(int width, int height)
        : m_width(width), m_height(height)
    {
    }

    int TileGrid::getWidth() const
    {
        return m_width;
    }

    int TileGrid::getHeight() const
    {
        return m_height;
    }

}
