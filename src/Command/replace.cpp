
#include "Command/replace.h"
namespace prog {

    namespace command {

        replace::replace(Color inicial,Color final) : Command("replace"), inicial(inicial), final(final) {};

        replace::~replace() {};

        Image *replace::apply(Image *img) {

            for (int i = 0;i<img->height();i++) { // linhas (i)
                for (int j = 0;j<img->width();j++) { // colunas (j)
                    Color& check = img->at(j,i);
                    if (check.red() == inicial.red() && check.green() == inicial.green()&& check.blue() == inicial.blue()) {
                        check = final;
                    }
                }
            }
            return img;
            // Dispose of given image

        }

    }
}
