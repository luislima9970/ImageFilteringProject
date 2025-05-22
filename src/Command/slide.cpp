//
// Created by luislima on 5/16/25.
//
#include "Command/slide.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        slide::slide(int x,int y) : Command("slide"), x(x), y(y) {};

        slide::~slide() {};

        Image *slide::apply(Image *img) {
            Image* fixa = new Image(*img); // copia de img
            for (int i=0;i<img->height();i++) { // linha (i)
                for (int j=0;j<img->width();j++) { // coluna (j)
                   img->at(j, i) = fixa->at((j + x) % img->width(), (i + y) % img->height());;
                }
            }
            delete fixa;
            return img;
        }

    }
}
