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

            Image *apply(Image *img) override;
        };
    }
}
#endif //H_MIRROR_H
