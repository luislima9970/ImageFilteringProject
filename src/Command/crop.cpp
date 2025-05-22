#include "Command/crop.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        crop::crop(int x,int y,int w,int h) : Command("crop"), x(x), y(y),w(w),h(h) {};

        crop::~crop() {};

        Image *crop::apply(Image *img) {

            Image* ans = new Image(w,h); // creates a new image with the desired dimensions
            for (int i = 0; i < h; i++) {
                for (int j = 0; j < w; j++) {
                    ans->at(j, i) = img->at(x+j, y+i);

                }
            }
            delete img;
            return ans;
        }
    }
}