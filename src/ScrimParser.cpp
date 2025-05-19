//
// Created by JBispo on 05/04/2025.
//
#include "ScrimParser.hpp"

#include "Command/Blank.hpp"
#include "Command/Save.hpp"
#include "Command/Open.hpp"
#include "Logger.hpp"
#include <fstream>
#include <string>
#include <vector>
#include <cstdlib>

#include "Command/h_mirror.h"
#include "Command/invert.h"
#include "Command/to_gray_scale.h"
#include "Command/replace.h"
#include "Command/v_mirror.h"
#include "Command/rotate_right.h"
#include "Command/rotate_left.h"
#include "Command/fill.h"
#include "Command/add.h"
#include "Command/slide.h"
#include "Command/move.h"
#include "Command/crop.h"
#include "Command/resize.h"
#include "Command/scaleup.h"
#include "Command/chain.h"
using std::ifstream;
using std::istream;
using std::string;
using std::vector;

namespace prog {
    ScrimParser::ScrimParser() {
    };

    ScrimParser::~ScrimParser() {
    };


    Scrim *ScrimParser::parseScrim(std::istream &input) {
        // Create vector where commands will be stored
        vector<Command *> commands;

        // Parse commands while there is input in the stream
        string command_name;
        while (input >> command_name) {
            Command *command = parse_command(command_name, input);

            if (command == nullptr) {
                // Deallocate already allocated commands
                for (Command *allocated_command: commands) {
                    delete allocated_command;
                }


                *Logger::err() << "Error while parsing command\n";
                return nullptr;
            }

            commands.push_back(command);
        }

        // Create a new image pipeline
        return new Scrim(commands);
    }


    Scrim *ScrimParser::parseScrim(const std::string &filename) {
        ifstream in(filename);
        return parseScrim(in);
    }

    Command *ScrimParser::parse_command(string command_name, istream &input) {
        if (command_name == "blank") {
            // Read information for Blank command
            int w, h;
            Color fill;
            input >> w >> h >> fill;
            return new command::Blank(w, h, fill);
        }

        if (command_name == "save") {
            // Read information for Save command
            string filename;
            input >> filename;
            return new command::Save(filename);
        }

        if (command_name == "open") {
            string filename;
            input >> filename;
            return new command::Open(filename);
        }

        // TODO: implement cases for the new commands
        if (command_name == "invert") {
            return new command::invert();
        }
        if (command_name == "to_gray_scale") {
            return new command::to_gray_scale();
        }
        if (command_name == "h_mirror") {
            return new command::h_mirror();
        }
        if (command_name == "v_mirror") {
            return new command::v_mirror();
        }
        if (command_name == "rotate_right") {
            return new command::rotate_right();
        }

        if (command_name == "rotate_left") {
            return new command::rotate_left();
        }

        if (command_name == "replace") {
            Color color1, color2;
            input >> color1>>color2;
            return new command::replace(color1, color2);

        }
        if (command_name == "fill") {
            int x,y,w,h;
            Color color1;
            input >> x>>y>>w>>h>>color1;
            return new command::fill(x,y,w,h,color1);

        }
        if (command_name == "add") {
            string filename;
            Color c1;
            int x,y;
            input >> filename>>c1>>x>>y;
            return new command::add(filename,c1,x,y);

        }
        if (command_name == "slide") {

            int x,y;
            input >>x>>y;
            return new command::slide(x,y);

        }
        if (command_name == "move") {
            int x,y;
            input >>x>>y;
            return new command::move(x,y);

        }
        if (command_name == "crop") {
            int x,y,w,h;
            input >>x>>y>>w>>h;;
            return new command::crop(x,y,w,h);

        }
        if (command_name == "resize") {
            int x,y,w,h;
            input >>x>>y>>w>>h;;
            return new command::resize(x,y,w,h);

        }

        if (command_name == "scaleup") {
            int x,y;
            input >>x>>y;;
            return new command::scaleup(x,y);

        }
        if (command_name == "chain") {
            std::string s;
            std::vector<Scrim*> scrims;
            while (input >> s && s!="end") {
                // turn the string into the scrim itself (string->stream->scrim)
                std::ifstream file_stream(s);
                Scrim* novascrim = parseScrim(file_stream);
                // add to the vector
                scrims.push_back(novascrim);
            }
            return new command::chain(scrims);
        }

        *Logger::err() << "Command not recognized: '" + command_name + "'\n";
        return nullptr;
    }
}
