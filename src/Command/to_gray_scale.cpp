#include "Command/to_gray_scale.h"

#include "Command/Blank.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {

    namespace command {

        to_gray_scale::to_gray_scale() : Command("to_gray_scale") {};

        to_gray_scale::~to_gray_scale() {};

        Image *to_gray_scale::apply(Image *img) {

            rgb_value v;

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {

                    v = (img->at(j,i).red() + img->at(j,i).green() + img->at(j,i).blue())/3; // average value of the colors red, green and blue
                    img->at(j,i) = (Color(v,v,v)); // changes the color value of each pixel to the value v
                }
            }
            return img;
        }


    }
}
