//
// Created by luislima on 5/16/25.
//

#ifndef MOVE_H
#define MOVE_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class move : public Command {
        public:
            move(int x,int y);

            ~move();
            /**
             * Moves all pixels by (x, y) pixels right and down.
             * Pixels moved outside the image bounds are discarded.
             * Empty areas are filled with the image’s fill color.
             * Only positive x and y values are valid.
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the moved image.
             */

            Image *apply(Image *img) override;



        private:
            int x,y;
        };
    }
}
#endif //MOVE_H
