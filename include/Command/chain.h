//
// Created by luislima on 5/18/25.
//

#ifndef CHAIN_H
#define CHAIN_H
#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
#include "Scrim.hpp"
namespace prog {
    namespace command {
        class chain : public Command {
        public:
            chain(std::vector<Scrim*> scrims);

            ~chain();

            Image *apply(Image *img) override;



        private:
            std::vector<Scrim*> scrims;
        };
    }
}


#endif //CHAIN_H
