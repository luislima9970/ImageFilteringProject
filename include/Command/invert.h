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

            Image *apply(Image *img) override;
        };
    }
}
#endif //INVERT_H
