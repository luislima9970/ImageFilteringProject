//
// Created by luislima on 5/16/25.
//

#ifndef CROP_H
#define CROP_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class crop : public Command {
        public:
            crop(int x,int y,int w,int h);

            ~crop();

            Image *apply(Image *img) override;



        private:
            int x,y,w,h;

        };
    }
}
#endif //CROP_H
