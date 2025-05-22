#include "Command/add.h"
#include "PNG.hpp"

namespace prog {

    namespace command {

        add::add(std::string filename,Color c1,int x,int y) : Command("add"), filename(filename), c1(c1), x(x), y(y) {};

        add::~add() {};

        Image* add::apply(Image *img) {
            int minw,minh;
             Image* ipng = loadFromPNG(filename); // load file contents into image

             // determine the lower boundaries of the desired image
             minw = ipng->width() < (img->width()-x) ? ipng->width() : (img->width()-x);
             minh = ipng->height() < (img->height()-y) ? ipng->height() : (img->height()-y);

             for(int i = 0; i < minh; i++) {
                 for(int j = 0; j < minw; j++) {
                     Color& check = img->at(j + x, i + y);
                     Color pixelpng = ipng->at(j, i);
                     // check if the pixelpng color is equal to the "neutral" color otherwise colors the pixel
                     if (!(c1.red() == pixelpng.red() && c1.blue() == pixelpng.blue() && c1.green() == pixelpng.green())) {
                         check = pixelpng;
                     }
                 }
             }
            delete ipng;
            return img;
        }

    }
}
