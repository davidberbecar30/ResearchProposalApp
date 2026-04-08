//
// Created by David Berbecar on 17.06.2025.
//

#ifndef IDEA_H
#define IDEA_H
#include <string>


class Idea {
private:
    std::string title,description,status,creator,duration;
public:
    Idea(std::string title,std::string descriptio,std::string status, std::string creator,std::string duration):
    title(title),description(descriptio),status(status),creator(creator),duration(duration){};
    ~Idea()=default;
    std::string toString(){return title+" "+status+" "+creator+" "+duration;}
    std::string getTitle(){return title;}
    std::string getDescription(){return description;}
    std::string getStatus(){return status;}
    std::string getCreator(){return creator;}
    std::string getDuration(){return duration;}
    void setStatus(std::string newStatus){status=newStatus;}
    void setDescription(std::string newDesc){description=newDesc;}
};



#endif //IDEA_H
