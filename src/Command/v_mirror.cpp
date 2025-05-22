#include "Image.hpp"
#include "Color.hpp"
#include "Command/v_mirror.h"
namespace prog {

    namespace command {

        v_mirror::v_mirror() : Command("v_mirror") {

        }

        v_mirror::~v_mirror() {};

        Image *v_mirror::apply(Image *img) {

            for (int y = 0; y < img->height()/2; y++) { // we divide the width by 2 to avoid 2 swaps
                for (int x = 0; x < img->width(); x++) {

                    std::swap(img->at(x, y), img->at(x, img->height()- 1 - y)); // swaps the pixel positions
                }
            }

            return img;
        }

    }
}
