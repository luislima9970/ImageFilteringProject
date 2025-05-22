#include "Command/slide.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        slide::slide(int x,int y) : Command("slide"), x(x), y(y) {};

        slide::~slide() {};

        Image *slide::apply(Image *img) {

            Image* fixa = new Image(*img); // creates a pointer to a copy of img

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {

                   img->at(j, i) = fixa->at((j + x) % img->width(), (i + y) % img->height()); // modular arithmetic to put the out of bounds pixels at the beginning

                }
            }
            delete fixa;
            return img;
        }

    }
}
