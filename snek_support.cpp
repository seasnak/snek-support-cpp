#include <cstdlib>
#include <iostream>
#include <fstream>
#include <dpp/dpp.h>
#include <string>


#define PROJECT_NAME "snek-support"

const std::string CONFIG_FILEPATH = "data/config.txt";
const std::string BOT_TOKEN_FILEPATH = "data/token.txt";
// const std::string BOT_TOKEN = "";

int main(int argc, char **argv) {
    if (argc != 1) {
        std::cout << argv[0] << " takes no arguments.\n";
        return 1;
    }

    // load bot token from config file
    std::ifstream token_loader(BOT_TOKEN_FILEPATH);
    if(!token_loader.is_open()) {
        std::cout << "Failed to start bot: Could not locate \"data/config.txt\"" << std::endl;
        return EXIT_FAILURE;
    }
    std::string bot_token {};
    std::getline(token_loader, bot_token);
    token_loader.close();
    
    std::cout << bot_token << std::endl;
    
    return 0;
}
