#include<vector>
#include <string>
#include <cctype>
#include "lexer.h"

std::vector<Token> Lexer::tokenise(const std::string& source){
    std::vector<Token> tokens;

    for(size_t i = 0 ; i < source.length() ; i++){
        char ch = source[i];
        if(std::isdigit(ch)){
            std::string nums = "";
            
            while(i < source.length() && std::isdigit(source[i])){
                nums += source[i];
                i++;
            }

            tokens.push_back(Token(TokenType::NUMBER , nums));
            i--;
        }
        else{
            switch (ch){
            case '+':
                tokens.push_back(Token(TokenType::PLUS , "+"));
                break;
            
            case '-':
                tokens.push_back(Token(TokenType::MINUS , "-"));
                break;

            case '*':
                tokens.push_back(Token(TokenType::MULTIPLY , "*"));
                break;

            case '/':
                tokens.push_back(Token(TokenType::DIVIDE , "/"));
                break;

            case '(':
                tokens.push_back(Token(TokenType::LEFT_PAREN , "("));
                break;

            case ')':
                tokens.push_back(Token(TokenType::RIGHT_PAREN , ")"));
                break;
        
            default:
                if (std::isspace(ch)) { break; }
                break;
            }
        }
    }

    return tokens;
}