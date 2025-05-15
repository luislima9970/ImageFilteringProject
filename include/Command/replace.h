#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class replace : public Command {
        public:
            replace(Color inicial,Color final);

            ~replace();

            Image *apply(Image *img) override;



        private:
            Color inicial;
            Color final;
        };
    }
}