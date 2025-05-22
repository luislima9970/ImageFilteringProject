#include "Image.hpp"
#include "Color.hpp"
#include "Command.hpp"
#include "Command/rotate_right.h"
#include <sstream>
namespace prog {

    namespace command {
        rotate_right::rotate_right() : Command("rotate_right") {

        }

        rotate_right::~rotate_right() {};

        Image *rotate_right::apply(Image *img) {
            //nova sera a imagem a dar return
            Image* nova = new Image(img->height(), img->width()); // ao rodar a imagem a altura troca com a largura
            for (int y = 0; y < nova->height(); y++) {
                for (int x = 0; x < nova->width(); x++) {
                    nova->at(x, y) = img->at(y, img->height() - 1 - x);
                }
            }
            delete img;
            return nova;
        }


    }
}//
// Created by luislima on 5/15/25.
//
