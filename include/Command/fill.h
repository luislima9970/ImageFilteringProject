//
// Created by luislima on 5/15/25.
//

#ifndef FILL_H
#define FILL_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class fill : public Command {
        public:
            fill(int x,int y,int w,int h,Color c1);

            ~fill();

            /**
             * Fills a rectangular area of the image with the color (r, g, b).
             * The rectangle is defined by the top-left corner (x, y), width w, and height h.
             * Pixels outside the image bounds are not modified.
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the processed image with the specified area filled.
             */

            Image *apply(Image *img) override;



        private:
            int x,y,w,h;
            Color c1;

        };
    }
}
#endif //FILL_H
