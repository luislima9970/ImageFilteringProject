//
// Created by luislima on 5/15/25.
//

#ifndef ROTATE_RIGHT_H
#define ROTATE_RIGHT_H
namespace prog {
    namespace command {
        class rotate_right : public Command {
        public:
            rotate_right();

            ~rotate_right();
            /**
             * Rotates the image 90 degrees to the right (clockwise).
             *
             * @param img Pointer to the input image to be rotated.
             * @return Pointer to the rotated image.
             */

            Image *apply(Image *img) override;
        };
    }
}
#endif //ROTATE_RIGHT_H
