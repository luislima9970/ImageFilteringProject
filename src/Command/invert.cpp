//
// Created by JBispo on 05/04/2025.
//

#include "Image.hpp"
#include "Color.hpp"
#include "Command/invert.h"
#include <sstream>

namespace prog {

    namespace command {

        invert::invert() : Command("invert") {

        }

        invert::~invert() {};

        Image *invert::apply(Image *img) {

            for (int i = 0;i<img->height();i++) { // linhas (i)
                for (int j=0;j<img->width();j++) { // colunas (j)
                    img->at(j,i).red() = 255-img->at(j,i).red();
                    img->at(j,i).green() = 255-img->at(j,i).green();
                    img->at(j,i).blue() = 255-img->at(j,i).blue();
                }
            }

            return img;
        }

    }
}
