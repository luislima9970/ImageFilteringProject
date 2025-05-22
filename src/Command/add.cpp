#include "Command/add.h"

#include "PNG.hpp"

namespace prog {

    namespace command {

        add::add(std::string filename,Color c1,int x,int y) : Command("add"), filename(filename), c1(c1), x(x), y(y) {};

        add::~add() {};

        Image *add::apply(Image *img) {
            int minw,minh;
             Image* ipng = loadFromPNG(filename); // colocar a informacao do ficheiro na variavel de imagem alvo
            // enquadrar a imagem a pintar para evitar overflow
             minw = ipng->width()<(img->width()-x)?ipng->width():(img->width()-x); //largura indicada
             minh = ipng->height()<(img->height()-y)?ipng->height():(img->height()-y);// altura indicada
             for(int i=0;i<minh;i++) { //linhas
                 for(int j=0;j<minw;j++) { // colunas
                     Color& check = img->at(j + x, i + y); // cor do pixel em que me encontro por referencia para conseguir mudar
                     Color pixelpng = ipng->at(j, i); // cor do pixel imagem do png
                     if (!(c1.red()==pixelpng.red()&&c1.blue()==pixelpng.blue()&&c1.green()==pixelpng.green())) {
                         check = pixelpng;
                     }
                 }
             }
            delete ipng;
            return img;
        }

    }
}
