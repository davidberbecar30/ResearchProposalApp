//
// Created by David Berbecar on 17.06.2025.
//

#include "RepoIdea.h"
#include <sstream>
#include <fstream>

std::vector<std::string> tokenized(std::string line,char delim) {
    std::stringstream ss{line};
    std::vector<std::string>tokens;
    std::string token;
    while (std::getline(ss,token,delim)) {
        tokens.push_back(token);
    }
    return tokens;
}

void RepoIdea::readFromFile() {
    std::ifstream in("ideas.txt");
    if (!in.is_open()) {
        throw std::runtime_error("Ideas file problem");
    }
    std::string line;
    std::vector<std::string>tokens;
    while (std::getline(in,line,'\n')) {
        tokens=tokenized(line,',');
        if (tokens.size()!=5) {
            throw std::runtime_error("Ideas fields problem");
        }
        Idea i{tokens[0],tokens[1],tokens[2],tokens[3],tokens[4]};
        ideas.push_back(i);
    }
    in.close();
}

void RepoIdea::writeToFile() {
    std::ofstream out("ideas.txt");
    if (!out.is_open()) {
        throw std::runtime_error("Error opening ideas file");
    }
    for (auto i: ideas) {
        out<<i.getTitle()<<","<<i.getDescription()<<","<<i.getStatus()<<","<<i.getCreator()<<","<<i.getDuration()<<std::endl;
    }
    out.close();
}

void RepoIdea::saveAcceptedIdeas() {
    std::ofstream out("acceptedIdeas.txt");
    if (!out.is_open()) {
        throw std::runtime_error("Could not open Accepted Ideas");
    }
    std::vector<Idea> accepted;
    for (auto i:ideas) {
        if (i.getStatus()=="accepted") {
            accepted.push_back(i);
        }
    }
    std::sort(accepted.begin(),accepted.end(),[](Idea a, Idea b){return a.getDuration()<b.getDuration();});
    for (auto i:accepted) {
        out<<i.getTitle()<<",{"<<i.getCreator()<<"},"<<i.getDuration()<<","<<i.getDescription()<<std::endl;
    }
    out.close();
}

