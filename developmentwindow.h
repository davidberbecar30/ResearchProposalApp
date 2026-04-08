//
// Created by David Berbecar on 17.06.2025.
//

#ifndef DEVELOPMENTWINDOW_H
#define DEVELOPMENTWINDOW_H

#include <QWidget>

#include "IdeaTableModel.h"
#include "Service.h"


QT_BEGIN_NAMESPACE
namespace Ui { class DevelopmentWindow; }
QT_END_NAMESPACE

class DevelopmentWindow : public QWidget {
Q_OBJECT

public:
     DevelopmentWindow(Service& service, Idea& idea,IdeaTableModel* model ,QWidget *parent = nullptr);
    ~DevelopmentWindow() override;

private:
    Service& service;
    Idea& idea;
    IdeaTableModel* model;
    Ui::DevelopmentWindow *ui;
private slots:
    void handleSave();
};


#endif //DEVELOPMENTWINDOW_H
