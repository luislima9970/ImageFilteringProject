
#include "Command/replace.h"

#include "Command/Blank.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>
namespace prog {

    namespace command {

        replace::replace(rgb_value r1,rgb_value g1,rgb_value b1,rgb_value r2,rgb_value g2,rgb_value b2) : Command("replace"), r1(r1), g1(g1), b1(b1),r2(r2),g2(g2),b2(b2) {};

        replace::~replace() {};

        Image *replace::apply(Image *img) {
            Color check;
            for (int i = 0;i<img->height();i++) {
                for (int j = 0;j<img->width();j++) {
                    check = img->at(j,i);
                    if (check.red() ==r1 && check.green() == g1&& check.blue() == b1) {
                        img->at(j,i) = Color(r2,g2,b2);
                    }
                }
            }
            return img;
            // Dispose of given image

        }


        std::string replace::toString() const {
            std::ostringstream ss;
            ss << name()
               << " r1:" << r1 << " g1:" << g1 << " b1:" << b1
               << " r2:" << r2 << " g2:" << g2 << " b2:" << b2;
            return ss.str();
        }

    }
}
