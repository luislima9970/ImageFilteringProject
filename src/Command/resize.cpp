#include "Command/resize.h"
#include "PNG.hpp"

namespace prog {

    namespace command {

        resize::resize(int x,int y,int w,int h) : Command("resize"), x(x), y(y),w(w),h(h) {};

        resize::~resize() {};

        Image *resize::apply(Image *img) {

            Image* ans = new Image(w,h); // creates a new image with the desired dimensions

            for (int i = 0; i < h; i++) {
                for (int j = 0; j < w; j++) {

                    // pixels inside the bounds take values from the old image
                   if(x+j < img->width() && y+i < img->height()) ans->at(j,i) = img->at(x+j, y+i);

                }
            }
            delete img;
            return ans;
        }

    }
}