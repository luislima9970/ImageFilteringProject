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

            Image *apply(Image *img) override;



        private:
            int x,y;
        };
    }
}
#endif //MOVE_H
