
#pragma once

#include "AutoDeco.hpp"

#include <string>
#include <sstream>
#include <vector>
#include <algorithm>
#include <cctype>

namespace autodeco {

    class AIParser {
    private:

        std::string clean(const std::string& input) {
            std::string result = input;

            std::transform(
                result.begin(),
                result.end(),
                result.begin(),
                [](unsigned char c) {
                    return static_cast<char>(
                        std::tolower(c)
                    );
                }
            );

            return result;
        }

    public:

        bool parse(
            const std::string& command,
            AutoDecoEngine& engine
        ) {
            std::string text = clean(command);

            engine.clear();

            // Basic example decoration pattern
            if (text.find("basic") != std::string::npos ||
                text.find("simple") != std::string::npos) {

                engine.addDecoration(
                    1, 100.0f, 100.0f, 0.0f, 1.0f
                );

                engine.addDecoration(
                    1, 130.0f, 100.0f, 0.0f, 1.0f
                );

                engine.addDecoration(
                    1, 160.0f, 100.0f, 0.0f, 1.0f
                );

                return true;
            }

            // Neon-style example pattern
            if (text.find("neon") != std::string::npos) {

                engine.addDecoration(
                    2, 100.0f, 150.0f, 0.0f, 1.5f
                );

                engine.addDecoration(
                    2, 140.0f, 150.0f, 45.0f, 1.5f
                );

                engine.addDecoration(
                    2, 180.0f, 150.0f, 90.0f, 1.5f
                );

                return true;
            }

            // Nature-style example pattern
            if (text.find("nature") != std::string::npos ||
                text.find("forest") != std::string::npos) {

                engine.addDecoration(
                    3, 100.0f, 100.0f, 0.0f, 1.0f
                );

                engine.addDecoration(
                    3, 150.0f, 120.0f, 0.0f, 1.2f
                );

                engine.addDecoration(
                    3, 200.0f, 100.0f, 0.0f, 1.0f
                );

                return true;
            }

            return false;
        }
    };

}
