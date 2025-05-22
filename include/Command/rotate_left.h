//
// Created by luislima on 5/15/25.
//

#ifndef ROTATE_LEFT_H
#define ROTATE_LEFT_H
namespace prog {
    namespace command {
        class rotate_left : public Command {
        public:
            rotate_left();

            ~rotate_left();
            /**
             * Rotates the image 90 degrees to the left (counterclockwise).
             *
             * @param img Pointer to the input image to be rotated.
             * @return Pointer to the rotated image.
             */

            Image *apply(Image *img) override;
        };
    }
}
#endif //ROTATE_LEFT_H
