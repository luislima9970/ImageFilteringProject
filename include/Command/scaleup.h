//
// Created by luislima on 5/18/25.
//

#ifndef SCALEUP_H
#define SCALEUP_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class scaleup : public Command {
        public:
            scaleup(int x,int y);

            ~scaleup();
            /**
             * Scales up the image by integer factors x (horizontal) and y (vertical).
             * Each pixel expands into a block of size x by y pixels.
             *
             * @param img Pointer to the input image to be scaled up.
             * @return Pointer to the scaled-up image.
             */

            Image *apply(Image *img) override;



        private:
            int x,y;
        };
    }
}
#endif //SCALEUP_H
