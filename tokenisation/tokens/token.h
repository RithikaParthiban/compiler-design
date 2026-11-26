#pragma once

#include <string>

enum class TokenType{
    NUMBER ,
    PLUS ,
    MINUS ,
    MULTIPLY ,
    DIVIDE ,
    LEFT_PAREN ,
    RIGHT_PAREN 
};

class Token{
    private:
        TokenType type;
        std::string value;

    public:
        Token(TokenType type , const std::string& value) : type(type) , value(value) {}

        TokenType getType() const { return type; }

        std::string getValue() const { return value; }
};