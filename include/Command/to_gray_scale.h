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

            Image *apply(Image *img) override;

        };
    }
}

#endif //TO_GRAY_SCALE_H
