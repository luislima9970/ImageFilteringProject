//
// Created by luislima on 5/15/25.
//

#ifndef TO_GRAY_SCALE_H
#define TO_GRAY_SCALE_H

#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class Blank : public Command {
        public:
            to_gray_scale(int w, int h, Color &fill);

            ~to_gray_scale();

            Image *apply(Image *img) override;
    }
}

#endif //TO_GRAY_SCALE_H
