//
// Created by luislima on 5/15/25.
//

#ifndef V_MIRROR_H
#define V_MIRROR_H
#include "Command.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class v_mirror : public Command {
        public:
            v_mirror();

            ~v_mirror();
            /**
             * Mirrors the image vertically.
             * Swaps pixels (x, y) and (x, height() - 1 - y) for all applicable positions.
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the vertically mirrored image.
             */
            Image *apply(Image *img) override;
        };
    }
}
#endif //V_MIRROR_H
