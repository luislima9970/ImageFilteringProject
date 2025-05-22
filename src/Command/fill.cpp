#include "Image.hpp"
#include "Color.hpp"
#include "Command/fill.h"
#include <sstream>

namespace prog {

    namespace command {

        fill::fill(int x,int y,int w,int h,Color c1) : Command("fill"), x(x), y(y), w(w), h(h), c1(c1) {

        }

        fill::~fill() {};

        Image *fill::apply(Image *img) {

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {
                    // checks if the coordinates are within the desired rectangle
                    if ((x <= j && j < x + w) && (y <= i && i < y + h)) {
                        img->at(j, i) = c1;
                    }
                }
            }

            return img;
        }

    }
}