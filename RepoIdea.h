//
// Created by David Berbecar on 17.06.2025.
//

#ifndef REPOIDEA_H
#define REPOIDEA_H
#include <vector>

#include "Idea.h"


class RepoIdea {
private:
    std::vector<Idea>ideas;
    void readFromFile();
    void writeToFile();
public:
    RepoIdea(){readFromFile();}
    ~RepoIdea(){writeToFile();};
    std::vector<Idea>& getIdeas(){return ideas;}
    void addIdea(Idea i){ideas.push_back(i);}
    void saveAcceptedIdeas();
};



#endif //REPOIDEA_H
