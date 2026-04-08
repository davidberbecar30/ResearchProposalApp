//
// Created by David Berbecar on 17.06.2025.
//

#ifndef RESEARCHER_H
#define RESEARCHER_H
#include <string>


class Researcher {
private:
    std::string name;
    std::string position;
public:
    Researcher(std::string name, std::string position):name(name),position(position){};
    ~Researcher()=default;
    std::string getName(){return name;}
    std::string getPosition(){return position;}
};



#endif //RESEARCHER_H
