#include "Command/scaleup.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        scaleup::scaleup(int x,int y) : Command("scaleup"), x(x), y(y) {};

        scaleup::~scaleup() {};

        Image *scaleup::apply(Image *img) {
            Image* ans = new Image(img->width() * x, img->height() * y); // creates a new image with the desired dimensions

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {

                  // draw a rectangle of one pixel dx by dy
                    for (int dy = 0; dy < y; dy++) {
                        for (int dx = 0; dx < x; dx++) {
                            ans->at(j * x + dx, i * y + dy) = img->at(j, i); // change the color
                        }
                    }


                }
            }
        delete img;
            return ans;
        }
    }
}
