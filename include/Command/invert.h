//
// Created by luislima on 5/15/25.
//

#ifndef INVERT_H
#define INVERT_H
#include "Command.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class invert : public Command {
        public:

            invert();

            ~invert();
            /**
             * Inverts the colors of each pixel in the image.
             * Transforms each individual pixel (r,g,b) to (255-r, 255-g, 255-b).
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the processed image with colors inverted.
             */
            Image *apply(Image *img) override;
        };
    }
}
#endif //INVERT_H
