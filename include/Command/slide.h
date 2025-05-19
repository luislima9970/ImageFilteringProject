//
// Created by luislima on 5/16/25.
//

#ifndef SLIDE_H
#define SLIDE_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class slide : public Command {
        public:
            slide(int x,int y);

            ~slide();

            Image *apply(Image *img) override;



        private:
            int x,y;

        };
    }
}
#endif //SLIDE_H
