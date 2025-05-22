#include <algorithm>
#include "Command/chain.h"
#include "PNG.hpp"
#include "ScrimParser.hpp"
namespace prog {

    namespace command {
        chain::chain(std::vector<std::string> scrims) : Command("Chain"),    scrims(scrims) {}

        chain::~chain() {
        };

        Image *chain::apply(Image *img) {
            std::vector<std::string> previous; // creates empty vector
            return apply(img, previous);
        }
        Image* chain::apply(Image *img, std::vector<std::string> previous) {
            Image* atual = img;

            for (std::string& scrim: scrims) // iterate over scrim names
            {
                if (std::find(previous.begin(), previous.end(), scrim) != previous.end()) continue; // checks if string is in vector
                previous.push_back(scrim);

                ScrimParser parser = ScrimParser(); // creates a ScrimParser object to instantiate
                Scrim* scrima = parser.parseScrim(scrim); // turns the scrim name into the scrim itself

                for (Command* c : scrima->getCommands()) {
                    if (c->name() == "Chain")
                    {
                        chain* chain_co = dynamic_cast<chain* >(c); // attempt to cast the command to the specific type 'chain'
                        atual = chain_co->apply(atual, previous); // apply the 'chain' command using both 'atual' and 'previous' as inputs

                        continue;
                    }
                    if (c->name()!="Blank" && c->name()!="Open" && c->name()!="Save") {
                        atual = c->apply(atual); // apply the command normally
                    }

                }
            delete scrima;
            }
            return atual;
        }
    }
    }


