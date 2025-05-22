#include "Image.hpp"

namespace prog {
    Image::Image(int w, int h, const Color &fill) {
    this -> w = w;
    this -> h = h;
        imagem.resize(h); // resize the outer vector (rows) to match the height
        for (int i = 0;i < h; i++) {
            imagem[i].resize(w,fill); // resize the row to match the width and fill it with the given color
        }

    }

    Image::~Image() {
    }

    int Image::width() const {
        return w;
    }

    int Image::height() const {
        return h;
    }



    Color &Image::at(int x, int y) {
		return imagem[y][x];
    }

    const Color &Image::at(int x, int y) const {
        return imagem[y][x];
    }
}
