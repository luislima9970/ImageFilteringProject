//
// Created by luislima on 5/15/25.
//

#ifndef TO_GRAY_SCALE_H
#define TO_GRAY_SCALE_H

#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class to_gray_scale : public Command {
        public:
            to_gray_scale();

            ~to_gray_scale();
            /**
             * Converts the image to grayscale.
             * Transforms each pixel (r,g,b) to (v,v,v), where v = (r+g+b)/3 using integer division.
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the processed grayscale image.
             */
            Image *apply(Image *img) override;

        };
    }
}

#endif //TO_GRAY_SCALE_H
