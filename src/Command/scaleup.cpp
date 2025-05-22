#include "Command/scaleup.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        scaleup::scaleup(int x,int y) : Command("scaleup"), x(x), y(y) {};

        scaleup::~scaleup() {};

        Image *scaleup::apply(Image *img) {
            Image* ans = new Image(img->width() * x, img->height() * y);

            for (int i = 0; i < img->height(); ++i) {
                for (int j = 0; j < img->width(); ++j) {

                    for (int dy = 0; dy < y; ++dy) {
                        for (int dx = 0; dx < x; ++dx) {
                            ans->at(j * x + dx, i * y + dy) = img->at(j, i);
                        }
                    }


                }
            }
        delete img;
            return ans;
        }
    }
}
