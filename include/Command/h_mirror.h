//
// Created by luislima on 5/15/25.
//

#ifndef H_MIRROR_H
#define H_MIRROR_H
#include "Command.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class h_mirror : public Command {
        public:
            h_mirror();

            ~h_mirror();
            /**
             * Mirrors the image horizontally.
             * Swaps pixels (x, y) and (width() - 1 - x, y) for all applicable positions.
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the horizontally mirrored image.
             */
            Image *apply(Image *img) override;
        };
    }
}
#endif //H_MIRROR_H
