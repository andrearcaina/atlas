#include <CLI/CLI.hpp>

#include "cli/run.hpp"

int main(int argc, char** argv) {
    CLI::App app{"Atlas cluster orchestration simulator", "atlas"};
    app.require_subcommand(1);

    atlas::cli::register_run(app);

    CLI11_PARSE(app, argc, argv);

    return 0;
}
