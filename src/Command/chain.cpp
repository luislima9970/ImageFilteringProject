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
            std::vector<std::string> previous;
            return apply(img, previous);
        }
        Image *chain::apply(Image *img, std::vector<std::string> previous)
        {
            Image* atual = img;

            for (std::string& scrim: scrims)
                {
                if (std::find(previous.begin(), previous.end(), scrim) != previous.end()) continue;
                previous.push_back(scrim);

                ScrimParser parser = ScrimParser();
                Scrim* scrima = parser.parseScrim(scrim);
                for (Command* c : scrima->getCommands()) {
                    if (c->name() == "Chain")
                    {
                        chain* chain_co = dynamic_cast<chain* >(c);
                        atual = chain_co->apply(atual, previous);

                        continue;
                    }
                    if (c->name()!="Blank" && c->name()!="Open" && c->name()!="Save") {
                        atual = c->apply(atual);
                    }
                }
                delete scrima;
            }
            return atual;
        }
    }
}
