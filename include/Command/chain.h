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
            chain(std::vector<std::string> scrims);

            ~chain();

            /**
            * Applies the chain of commands to the given image.
            *
            * This version of apply starts with an empty vector of previously visited scrims,
            * preventing infinite recursion by tracking scrims that have already been applied.
            *
            * @param img Pointer to the input Image to apply the chain commands on.
            * @return Pointer to the resulting Image after applying all commands.
            */

            Image *apply(Image *img) override;

            /**
             * Applies the chain of commands to the given image while tracking previously visited scrims.
             *
             * This function processes each scrim in the chain, recursively applying commands.
             * It keeps track of scrims already applied in the `previous` vector to avoid
             * infinite recursion due to cyclic references.
             *
             * @param img Pointer to the input Image to apply the chain commands on.
             * @param scrims Vector of scrim names that have already been processed to prevent cycles.
             * @return Pointer to the resulting Image after applying all commands in the chain.
             */

            Image *apply(Image *img, std::vector<std::string> scrims);

        private:
            std::vector<std::string> scrims;
        };
    }
}


#endif //CHAIN_H
