//
// Created by David Berbecar on 17.06.2025.
//


#include "developmentwindow.h"
#include "ui_DevelopmentWindow.h"


DevelopmentWindow::DevelopmentWindow(Service& service,Idea& idea,IdeaTableModel* model ,QWidget *parent) :service(service),idea(idea),model(model),
    QWidget(parent), ui(new Ui::DevelopmentWindow) {
    ui->setupUi(this);
    this->setWindowTitle(idea.getTitle().c_str());
    ui->titleLabel->setText(idea.getTitle().c_str());
    ui->textEdit->setText(idea.getDescription().c_str());
    connect(ui->saveButton,&QPushButton::clicked,this,&DevelopmentWindow::handleSave);

}

void DevelopmentWindow::handleSave() {
    std::string descr=ui->textEdit->toPlainText().toStdString();
    idea.setDescription(descr);
    emit model->ideasChanged();
}

DevelopmentWindow::~DevelopmentWindow() {
    delete ui;
}
