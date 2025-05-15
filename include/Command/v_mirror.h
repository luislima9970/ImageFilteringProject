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

            Image *apply(Image *img) override;
        };
    }
}
#endif //V_MIRROR_H
