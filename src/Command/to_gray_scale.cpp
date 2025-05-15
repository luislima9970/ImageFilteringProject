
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
            for (int i=0;i<img->height();i++) { //iterar sobre altura da imagem
                for (int j=0;j<img->width();j++) { // iterar sobre a largura da imagem
                    v = (img->at(j,i).red()+img->at(j,i).green()+img->at(j,i).blue())/3; // valor medio
                    img->at(j,i) = (Color(v,v,v)); // contruir cor com valor medio
                }
            }
            return img;
        }


    }
}
