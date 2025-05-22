#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class replace : public Command {
        public:
            replace(Color inicial,Color final);

            ~replace();
            /**
             * Replaces all pixels with color (r1, g1, b1) by (r2, g2, b2).
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the processed image with replaced colors.
             */

            Image *apply(Image *img) override;



        private:
            Color inicial;
            Color final;
        };
    }
}