#include "Image.hpp"
#include "Color.hpp"
#include "Command.hpp"
#include "Command/rotate_left.h"
#include <sstream>
namespace prog {

    namespace command {
        rotate_left::rotate_left() : Command("rotate_left") {

        }

        rotate_left::~rotate_left() {};

        Image *rotate_left::apply(Image *img) {

            Image* nova = new Image(img->height(), img->width()); // creates a new image with the desired dimensions
            for (int y = 0; y < nova->height(); y++) {
                for (int x = 0; x < nova->width(); x++) {
                    nova->at(x, y) = img->at(img->width() - 1 - y, x); // rotate the pixels to the left
                }
            }
            delete img;
            return nova;
        }


    }
}