//
// Created by David Berbecar on 17.06.2025.
//

#include "RepoResearcher.h"
#include <sstream>
#include <fstream>

std::vector<std::string> tokenize(std::string line, char delim) {
    std::stringstream ss{line};
    std::vector<std::string>tokens;
    std::string token;
    while (std::getline(ss,token,delim)) {
        tokens.push_back(token);
    }
    return tokens;
}

void RepoResearcher::readFromFile() {
    std::ifstream in("researchers.txt");
    if (!in.is_open()) {
        throw std::runtime_error("Could not open researchers file");
    }
    std::string line;
    std::vector<std::string>tokens;
    while (std::getline(in,line,'\n')) {
        tokens=tokenize(line,',');
        if (tokens.size()!=2) {
            throw std::runtime_error("Not enough fields in researcher");
        }
        Researcher r{tokens[0],tokens[1]};
        researchers.push_back(r);
    }
}
