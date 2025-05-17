#ifndef __prog_Image_hpp__
#define __prog_Image_hpp__

#include "Color.hpp"
#include <vector>

namespace prog {
    class Image {
    private:
		// TODO: define private fields for image state
        std::vector<std::vector<Color>> imagem; // matriz de Cor vai dar uma imagem pixel[0][0] vai dar o canto superior direito
        int w;int h;
	public:
        Image(int w, int h, const Color &fill = {255, 255, 255});

        ~Image();

        int width() const;

        int height() const;

        Color &at(int x, int y);

        const Color &at(int x, int y) const;
    };
}
#endif
