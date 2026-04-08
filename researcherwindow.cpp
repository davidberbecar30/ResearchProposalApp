//
// Created by David Berbecar on 17.06.2025.
//


#include "researcherwindow.h"
#include "ui_ResearcherWindow.h"
#include <QMessageBox>

#include "developmentwindow.h"

ResearcherWindow::ResearcherWindow(Service& service,Researcher& researcher,IdeaTableModel* model, QWidget *parent) : service(service),researcher(researcher),model(model),
QWidget(parent), ui(new Ui::ResearcherWindow) {
    ui->setupUi(this);
    this->setWindowTitle(researcher.getName().c_str());
    ui->positionLabel->setText(researcher.getPosition().c_str());
    ui->tableView->setModel(model);
    connect(ui->addButton,&QPushButton::clicked,this,&ResearcherWindow::handleAddButton);
    connect(ui->acceptButton,&QPushButton::clicked,this,&ResearcherWindow::handleAcceptButton);
    connect(ui->saveButton,&QPushButton::clicked,this,&ResearcherWindow::handleSaveAll);
    connect(ui->developButton,&QPushButton::clicked,this,&ResearcherWindow::handleDevelopButton);
}

void ResearcherWindow::handleAddButton() {
    std::string title=ui->titleLE->text().toStdString();
    std::string desctiprion=ui->descriptionLE->text().toStdString();
    std::string duration=ui->durationLe->text().toStdString();
    if (title==""|| (duration!="1" && duration!="2" && duration!="3")) {
        QMessageBox mb;
        mb.setText("Title cant be empty, duration max 3");
        mb.exec();
        return;
    }
    Idea i(title,desctiprion,"proposed",researcher.getName(),duration);
    service.addIdea(i);
    emit model->ideasChanged();
}

void ResearcherWindow:: handleAcceptButton() {
    if (researcher.getPosition()!="senior") {
        QMessageBox mb;
        mb.setText("You must be a senior in order to accept proposals.");
        mb.exec();
        return;
    }
    auto index=ui->tableView->currentIndex();
    int row=index.row();
    Idea& idea= model->getIdea(row);
    if (idea.getStatus()=="proposed") {
        idea.setStatus("accepted");
    }else {
        QMessageBox mb;
        mb.setText("Only proposed ideas can be accepted");
        mb.exec();
    }
    emit model->ideasChanged();
}

void ResearcherWindow::handleSaveAll() {
    if (researcher.getPosition()!="senior") {
        QMessageBox mb;
        mb.setText("You must be a senior in order to save.");
        mb.exec();
        return;
    }
    service.saveAcceptedIdeas();
}

void ResearcherWindow::handleDevelopButton() {
    if (service.getAcceptedIdeasByResearcher(researcher).size()==0){
        QMessageBox mb;
        mb.setText("You do not have any accepted ideas");
        mb.exec();
        return;
    }
    for (auto* idea:service.getAcceptedIdeasByResearcher(researcher)) {
        auto* dw= new DevelopmentWindow(service,*idea,model,nullptr);
        dw->show();
    }
}


ResearcherWindow::~ResearcherWindow() {
    delete ui;
}
