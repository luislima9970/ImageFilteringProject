#include "Command/scaleup.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        scaleup::scaleup(int x,int y) : Command("scaleup"), x(x), y(y) {};

        scaleup::~scaleup() {};

        Image *scaleup::apply(Image *img) {
            Image* ans = new Image(img->width() * x, img->height() * y);

            for (int i = 0; i < img->height(); ++i) { //linhas da img (i)
                for (int j = 0; j < img->width(); ++j) {//colunas de img (j)
                    //transforma uma cor num quadrado x por y dessa cor
                    for (int dy = 0; dy < y; ++dy) { //altura do quadrado (dy)
                        for (int dx = 0; dx < x; ++dx) { //largura do quadrado (dx)
                            ans->at(j * x + dx, i * y + dy) = img->at(j, i); // j*x para fazer o salto pela largura do quadrado
                        }
                    }


                }
            }
        delete img;
            return ans;
        }
    }
}
