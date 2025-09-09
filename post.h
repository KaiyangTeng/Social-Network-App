#pragma once
#include<iostream>
#include<string>
using namespace std;

class Post 
{
public:
	Post();
	Post(int id, string message, int author, int likes);
	virtual string displayPost();
	int getid_()
	{
		return id_;
	}
	string getmessage()
	{
		return message_;
	}
	int getauthor()
	{
		return author_;
	}
	int getlikes()
	{
		return likes_;
	}
private:
	int id_;
	string message_;
	int author_;
	int likes_;
};

class DirectMessages : public Post
{
public:
	DirectMessages();
	DirectMessages(int id, string message, int author, int likes, int r);
	string displayPost();
	int getrecipient()
	{
		return recipient_;
	}
private:
	int recipient_;
};