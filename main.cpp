//
// Created by David Berbecar on 17.06.2025.
//

#include<iostream>
#include <QApplication>
#include <ui_ResearcherWindow.h>
#include "researcherwindow.h"
using namespace std;
int main(int argc, char* argv[]) {
    QApplication a(argc,argv);
    RepoResearcher rr;
    RepoIdea ri;
    Service ser{rr,ri};

    IdeaTableModel* model= new IdeaTableModel(ri.getIdeas());
    std::vector<Researcher> researchers=ser.getResearchers();
    for (auto& r : researchers) {
        auto* rw= new ResearcherWindow(ser,r,model,nullptr);
        rw->show();
    }
    a.exec();
}