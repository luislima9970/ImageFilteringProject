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

            Image *apply(Image *img) override;



        private:
            std::string filename;
            Color c1;
            int x,y;

        };
    }
}
#endif //ADD_H
