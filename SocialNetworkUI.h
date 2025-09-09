#pragma once

#include <QtWidgets/QMainWindow>
#include <string>
#include <vector>
#include <stack>
#include "ui_SocialNetworkUI.h"
#include "network.h"


class SocialNetworkUI : public QMainWindow
{
    Q_OBJECT

public:
    SocialNetworkUI(QWidget *parent = nullptr);
    ~SocialNetworkUI();

private slots:
    void confirm_user();
    void friendClicked(int row, int column);
    void suggestClicked(int row, int column);
    void add_friend();
    void go_back();
    void find_path();

private:
    Ui::SocialNetworkUIClass ui;
    Network obj;
    stack<string> user;
    string main_user;
};
