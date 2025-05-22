//
// Created by luislima on 5/16/25.
//
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
#ifndef ADD_H
#define ADD_H
namespace prog {
    namespace command {
        class add : public Command {
        public:
            add(std::string filename,Color c1,int x,int y);

            ~add();
            /**
             * Adds pixels from another image stored in a PNG file.
             * Copies pixels from filename, except those matching the “neutral” color (r, g, b),
             * into the current image at position (x, y).
             * Pixels outside bounds or neutral pixels are ignored.
             *
             * @param img Pointer to the input image to be processed.
             * @return Pointer to the image with pixels added from the external PNG file.
             */

            Image *apply(Image *img) override;



        private:
            std::string filename;
            Color c1;
            int x,y;

        };
    }
}
#endif //ADD_H
