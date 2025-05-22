#include "Command/move.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        move::move(int x,int y) : Command("move"), x(x), y(y) {};

        move::~move() {};

        Image *move::apply(Image *img) {
            Image* fixa = new Image(img->width(),img->height());

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {

                    int himg = i + y;
                    int wimg = j + x;
                    // verify if the pixels are in the image
                    if (wimg < img->width() && himg < img->height()) {
                        fixa->at(wimg, himg) = img->at(j, i);
                    }
                }
            }
            delete img;
            return fixa;
        }

    }
}