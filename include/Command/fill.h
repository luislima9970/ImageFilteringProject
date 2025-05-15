//
// Created by luislima on 5/15/25.
//

#ifndef FILL_H
#define FILL_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class fill : public Command {
        public:
            fill(int x,int y,int w,int h,Color c1);

            ~fill();

            Image *apply(Image *img) override;



        private:
            int x,y,w,h;
            Color c1;

        };
    }
}
#endif //FILL_H
