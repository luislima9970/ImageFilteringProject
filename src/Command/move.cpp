//
// Created by luislima on 5/16/25.
//
#include "Command/move.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        move::move(int x,int y) : Command("move"), x(x), y(y) {};

        move::~move() {};

        Image *move::apply(Image *img) {
            Image* fixa = new Image(img->width(),img->height()); //Imagem com cor fill e dimensoes esperadas
            for (int i = 0; i < img->height(); i++) { // linhas (i)
                for (int j = 0; j < img->width(); j++) { // colunas (j)
                    int himg = i+y; // coordenada altura da img
                    int wimg = j+x; // coordenada largura do img
                    if (wimg < img->width() && himg < img->height()) { // ignorar pixeis fora dos limites da imagem
                        fixa->at(wimg, himg) = img->at(j, i);
                    }
                }
            }
            delete img;
            return fixa;
        }

    }
}