//
// Created by David Berbecar on 17.06.2025.
//

#include "Service.h"

std::vector<Idea*> Service::getAcceptedIdeasByResearcher(Researcher r) {
    std::vector<Idea*> result;
    for (auto& i:repoIdea.getIdeas()) {
        if (i.getStatus()=="accepted" && i.getCreator()==r.getName()) {
            result.push_back(&i);
        }
    }
    return result;
}

std::vector<Idea> Service::getIdeas() {
    std::vector<Idea>result=repoIdea.getIdeas();
    std::sort(result.begin(),result.end(),[](Idea a, Idea b){return a.getDuration()<b.getDuration();});
    return result;
}
