//
// Created by David Berbecar on 17.06.2025.
//

#ifndef SERVICE_H
#define SERVICE_H
#include "RepoIdea.h"
#include "RepoResearcher.h"


class Service {
private:
    RepoResearcher& repoResearcher;
    RepoIdea& repoIdea;
public:
    Service(RepoResearcher& repoResearcher, RepoIdea& repoIdea):repoResearcher(repoResearcher),repoIdea(repoIdea){};
    ~Service()=default;
    std::vector<Researcher> getResearchers(){return repoResearcher.getResearchers();}
    std::vector<Idea> getIdeas();
    void addIdea(Idea i) {
        repoIdea.addIdea(i);
    }
    void saveAcceptedIdeas(){repoIdea.saveAcceptedIdeas();};
    std::vector<Idea*> getAcceptedIdeasByResearcher(Researcher r);
};



#endif //SERVICE_H
