//
// Created by David Berbecar on 17.06.2025.
//

#ifndef REPORESEARCHER_H
#define REPORESEARCHER_H
#include <vector>

#include "Researcher.h"


class RepoResearcher {
private:
    std::vector<Researcher>researchers;
    void readFromFile();
public:
    RepoResearcher(){readFromFile();};
    ~RepoResearcher()=default;
    std::vector<Researcher>& getResearchers(){return researchers;}
};



#endif //REPORESEARCHER_H
