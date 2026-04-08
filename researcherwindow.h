//
// Created by David Berbecar on 17.06.2025.
//

#ifndef RESEARCHERWINDOW_H
#define RESEARCHERWINDOW_H

#include <QWidget>

#include "IdeaTableModel.h"
#include "Service.h"


QT_BEGIN_NAMESPACE
namespace Ui { class ResearcherWindow; }
QT_END_NAMESPACE

class ResearcherWindow : public QWidget {
Q_OBJECT

public:
    ResearcherWindow(Service& service,Researcher& researcher,IdeaTableModel* model, QWidget *parent);
    ~ResearcherWindow() override;

private:
    Service& service;
    Researcher& researcher;
    IdeaTableModel* model;
    Ui::ResearcherWindow *ui;
private slots:
    void handleAddButton();
    void handleAcceptButton();
    void handleSaveAll();
    void handleDevelopButton();
};


#endif //RESEARCHERWINDOW_H
