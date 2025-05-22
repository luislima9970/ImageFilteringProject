#include "Image.hpp"
#include "Color.hpp"
#include "Command/h_mirror.h"
namespace prog {

    namespace command {

        h_mirror::h_mirror() : Command("h_mirror") {

        }

        h_mirror::~h_mirror() {};

        Image *h_mirror::apply(Image *img) {

            for (int y = 0; y < img->height(); y++) {
                for (int x = 0; x < img->width()/2; x++) { // we divide the width by 2 to avoid 2 swaps

                    std::swap(img->at(x, y), img->at(img->width() - 1 - x, y));
                }
            }

            return img;
        }

    }
}
