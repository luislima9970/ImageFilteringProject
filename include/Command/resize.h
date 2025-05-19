//
// Created by luislima on 5/17/25.
//

#ifndef RESIZE_H
#define RESIZE_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"

namespace prog {
    namespace command {
        class resize : public Command {
        public:
            resize(int x,int y,int w,int h);

            ~resize();

            Image *apply(Image *img) override;



        private:
            int x,y,w,h;
        };
    }
}
#endif //RESIZE_H
