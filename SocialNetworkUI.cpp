#include "SocialNetworkUI.h"

SocialNetworkUI::SocialNetworkUI(QWidget *parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    obj.read_friends("SN-2.txt");
    obj.readPost("posts-1-1.txt");
    ui.enterUserName_2->setVisible(false);
    ui.postLabel->setVisible(false);
    ui.posts->setVisible(false);
    ui.friendList->setVisible(false);
    ui.friendTable->setVisible(false);
    ui.backBotton->setVisible(false);
    ui.pathLabel->setVisible(false);
    ui.pathConfirm->setVisible(false);
    ui.pathBox->setVisible(false);
    ui.pathOutput->setVisible(false);
    ui.suggestLabel->setVisible(false);
    ui.suggestTable->setVisible(false);
    ui.addButton->setVisible(false);
    connect(ui.confirmButton, &QPushButton::clicked, this, &SocialNetworkUI::confirm_user);
    connect(ui.backBotton, &QPushButton::clicked, this, &SocialNetworkUI::go_back);
    connect(ui.friendTable, &QTableWidget::cellClicked, this, &SocialNetworkUI::friendClicked);
    connect(ui.suggestTable, &QTableWidget::cellClicked, this, &SocialNetworkUI::suggestClicked);
    connect(ui.pathConfirm, &QPushButton::clicked, this, &SocialNetworkUI::find_path);
    connect(ui.addButton, &QPushButton::clicked, this, &SocialNetworkUI::add_friend);
}

SocialNetworkUI::~SocialNetworkUI()
{
}

void SocialNetworkUI::confirm_user()
{
    string name = (ui.nameBox->text()).toStdString();
    string buf;
    vector<size_t> friends;
    vector<int> suggested_friend;
    int score;
    int id;

    id = obj.get_id(name);
    if (id == -1)
    {
        ui.enterUserName->setVisible(false);
        ui.enterUserName_2->setVisible(true);
    }
    else
    {
        ui.pathOutput->setVisible(false);
        ui.menuSocial_Network->setTitle(QString::fromStdString(name + "'s Profile"));

        if (user.empty())
        {
            main_user = name;
            user.push(name);
        }

        if (user.size() == 1)
        {
            ui.pathLabel->setVisible(true);
            ui.pathConfirm->setVisible(true);
            ui.pathBox->setVisible(true);
            ui.suggestLabel->setVisible(true);
            ui.suggestTable->setVisible(true);

        }
        else
        {
            ui.pathLabel->setVisible(false);
            ui.pathConfirm->setVisible(false);
            ui.pathBox->setVisible(false);
            ui.suggestLabel->setVisible(false);
            ui.suggestTable->setVisible(false);
        }

        suggested_friend = obj.suggest_friends(id, score);
        ui.suggestTable->setColumnCount(2);
        
        ui.suggestTable->setRowCount(suggested_friend.size());
        for (std::size_t i = 0; i < suggested_friend.size(); ++i)
        {
            string s = obj.get_user(suggested_friend[i]).get_name();
            QString qs = QString::fromStdString(s);
            QTableWidgetItem* qtwi0 = new QTableWidgetItem(qs);
            QTableWidgetItem* qtwi1 = new QTableWidgetItem(QString::fromStdString(to_string(score)));
            ui.suggestTable->setItem(i, 0, qtwi0);
            ui.suggestTable->setItem(i, 1, qtwi1);
        }


        if (user.size() > 1)
        {
            ui.backBotton->setVisible(true);
            ui.addButton->setVisible(true);
        }
        else
        {
            ui.backBotton->setVisible(false);
            ui.addButton->setVisible(false);
        }

        ui.enterUserName_2->setVisible(false);
        ui.enterUserName->setVisible(false);
        ui.nameBox->setVisible(false);
        ui.confirmButton->setVisible(false);
        ui.postLabel->setVisible(true);
        ui.posts->setVisible(true);
        buf = obj.displayPosts(name, 5);
        ui.posts->setText(QString::fromStdString(buf));
        ui.friendList->setVisible(true);
        ui.friendTable->setVisible(true);
        ui.friendTable->setColumnCount(1);
        friends = obj.get_user(id).get_friends();
        ui.friendTable->setRowCount(friends.size());
        for (std::size_t i = 0; i < friends.size(); ++i) 
        {
            string s = obj.get_user(friends[i]).get_name();
            QString qs = QString::fromStdString(s);
            QTableWidgetItem* qtwi = new QTableWidgetItem(qs);
            ui.friendTable->setItem(i, 0, qtwi);
        }
    }
}

void SocialNetworkUI::friendClicked(int row, int column)
{
    QString s = ui.friendTable->item(row, column)->text();
    user.push(s.toStdString());
    ui.nameBox->setText(s);
    confirm_user();
}

void SocialNetworkUI::suggestClicked(int row, int column)
{
    QString s = ui.suggestTable->item(row, column)->text();
    user.push(s.toStdString());
    ui.nameBox->setText(s);
    confirm_user();
}

void SocialNetworkUI::go_back()
{
    user.pop();
    string name = user.top();
    ui.nameBox->setText(QString::fromStdString(name));
    confirm_user();
}

void SocialNetworkUI::find_path()
{
    ui.pathOutput->setVisible(true);
    string start = user.top();
    string target = (ui.pathBox->text()).toStdString();
    string buf = "";
    if (obj.get_id(target) == -1)
    {
        ui.pathOutput->setText(QString::fromStdString("Illigal Input"));
        return;
    }
    vector<int> path = obj.shortest_path(obj.get_id(start), obj.get_id(target));
    if (path.size() == 0)
    {
        ui.pathOutput->setText(QString::fromStdString("No such path."));
    }

    if (path.size() == 1)
    {
        ui.pathOutput->setText(QString::fromStdString("It's yourself."));
    }
    else
    {
        for (int i = path.size() - 1; i > 0; i--)
        {
            buf += obj.get_user(path[i]).get_name() + " -> ";
        }
        buf += obj.get_user(path[0]).get_name();
        ui.pathOutput->setText(QString::fromStdString(buf));
    }
}

void SocialNetworkUI::add_friend()
{
    string target = user.top();
    obj.add_connection(main_user,target);
}