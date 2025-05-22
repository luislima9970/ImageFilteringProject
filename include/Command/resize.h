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
            /**
             * Resizes the image to the rectangle defined by top-left corner (x, y), width w, and height h.
             * The image is not scaled; pixels outside the current bounds are filled with the fill color.
             *
             * @param img Pointer to the input image to be resized.
             * @return Pointer to the resized image.
             */

            Image *apply(Image *img) override;



        private:
            int x,y,w,h;
        };
    }
}
#endif //RESIZE_H
