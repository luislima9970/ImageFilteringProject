#ifndef __prog_Image_hpp__
#define __prog_Image_hpp__

#include "Color.hpp"
#include <vector>

namespace prog {
    class Image {
    private:
        std::vector<std::vector<Color>> imagem;
        int w;int h;
	public:
        Image(int w, int h, const Color &fill = {255, 255, 255});

        ~Image();

        int width() const;

        int height() const;

        /**
         * Get mutable reference to the color of pixel (x,y)
         *
         * @param x Horizontal coordinate
         * @param y Vertical coordinate
         * @return Pixel color
         */

        Color &at(int x, int y);

        const Color &at(int x, int y) const;
    };
}
#endif
