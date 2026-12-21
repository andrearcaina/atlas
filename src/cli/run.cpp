#include "run.hpp"

#include <iostream>

namespace atlas::cli {
    void register_run(CLI::App& app) {
        auto* run = app.add_subcommand("run", "Run Hello World (for now)");
        run->callback([] {
            std::cout << "Hello, world!\n";
        });
    }
}
