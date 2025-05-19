
#include "Command/chain.h"
#include "PNG.hpp"

namespace prog {

    namespace command {
        chain::chain(std::vector<Scrim*> scrims) : Command("chain"),    scrims(scrims) {}

        chain::~chain() {
            for (Scrim *c: scrims) {
                delete c;
            }
        };

        Image *chain::apply(Image *img) {
            Image* atual = img;
            for (Scrim *scrim : scrims) {
                atual = scrim->run(atual);
            }
            return atual;

        }
    }
}
