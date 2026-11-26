#pragma once 

#include <string>
#include <vector>
#include "../tokens/token.h"

class Lexer {
    public:
        std::vector<Token> tokenise(const std::string& source);
};