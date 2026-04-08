//
// Created by David Berbecar on 17.06.2025.
//


#ifndef IDEATABLEMODEL_H
#define IDEATABLEMODEL_H
#include <qabstractitemmodel.h>

#include "Idea.h"


class IdeaTableModel : public QAbstractTableModel{
    Q_OBJECT
    std::vector<Idea>& ideas;
public:
    IdeaTableModel(std::vector<Idea>& ideas, QObject* parent=nullptr):ideas(ideas),QAbstractTableModel(parent){}
    int rowCount(const QModelIndex &parent) const override {
        return ideas.size();
    };
    int columnCount(const QModelIndex &parent) const override {
        return 5;
    }
    QVariant data(const QModelIndex &index, int role) const override {
        if (role!=Qt::DisplayRole) return{};
        Idea& idea=ideas[index.row()];
        switch (index.column()) {
            case 0: return idea.getTitle().c_str();
            case 1: return idea.getDescription().c_str();
            case 2: return idea.getStatus().c_str();
            case 3: return idea.getCreator().c_str();
            case 4: return idea.getDuration().c_str();
        }
        return {};
    }
    QVariant headerData(int section, Qt::Orientation orientation, int role) const override {
        if (role!=Qt::DisplayRole || orientation != Qt::Horizontal) return {};
        switch (section) {
            case 0: return "Title";
            case 1: return "Description";
            case 2: return "Status";
            case 3: return "Creator";
            case 4: return "Duration";
        }
        return{};
    }
    void ideasChanged() {
        beginResetModel();
        endResetModel();
    }
    Idea& getIdea(int row) {
        return ideas[row];
    }
};



#endif //IDEATABLEMODEL_H
