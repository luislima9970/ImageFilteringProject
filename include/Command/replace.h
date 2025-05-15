#include "Command.hpp"
#include "Color.hpp"
#include "Image.hpp"
namespace prog {
    namespace command {
        class replace : public Command {
        public:
            replace(rgb_value r1,rgb_value g1,rgb_value b1,rgb_value r2,rgb_value g2,rgb_value b2);

            ~replace();

            Image *apply(Image *img) override;

            std::string toString() const override;

        private:
            rgb_value r1,g1,b1,r2,g2,b2;
        };
    }
}