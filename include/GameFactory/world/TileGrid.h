#pragma once

namespace GameFactory {

    class TileGrid
    {
    public:
        TileGrid(int width, int height);

        int getWidth() const;
        int getHeight() const;

    private:
        int m_width{};
        int m_height{};
    };
}
