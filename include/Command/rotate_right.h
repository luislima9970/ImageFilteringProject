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

            Image *apply(Image *img) override;
        };
    }
}
#endif //ROTATE_RIGHT_H
