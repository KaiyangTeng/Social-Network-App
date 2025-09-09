#include "user.h"
#include<iostream>
#include<string>
#include<vector>
using namespace std;

User::User()
{
	id_ = 0;
	name_ = "";
	year_ = -1;
	zip_ = -1;
	friends_ = vector<size_t>();
}
User::User(size_t id, string name, int year, int zip, vector<size_t> friends)
{
	id_ = id;
	name_ = name;
	year_ = year;
	zip_ = zip;
	friends_ = friends;
}
void User::add_friend(int id)
{
	if (find(friends_.begin(), friends_.end(), id) == friends_.end())
	{
		friends_.push_back(id);
	}
	else { return; }
}
void User::delete_friend(int id)
{
	auto it = find(friends_.begin(), friends_.end(), id);
	if (it != friends_.end())
	{
		friends_.erase(it);
	}
}
void User::print()
{
	cout << id_ << " " << name_ << " " << year_ << " " << zip_ << endl;
}

void User::addPost(Post* p)
{
	messages_.push_back(p);
}

string User::displayPosts(int howmany)
{
	int pos = messages_.size() - 1;
	string result = "";
	string temp;
	while (howmany > 0 && pos >= 0)
	{
		temp = messages_[pos]->displayPost();
		if (getrecipient(temp) == -1)
		{
			result += temp;
			result += '\n';
			result += '\n';
			howmany--;
		}
		pos--;
		
	}
	return result;
}

string User::displayDMs(int who_id, string who_name, int howmany)
{
	int pos = messages_.size() - 1;
	string result = "";
	string temp;
	string temp2;
	while (howmany > 0 && pos >= 0)
	{
		temp = messages_[pos]->displayPost();
		//cout << temp << endl;
		temp2 = "";
		for(auto a : temp)
		{
			if (a == '$')
			{
				break;
			}
			temp2 += a;
		}
		//cout << temp2 << endl;
		//cout << getrecipient(temp) << endl;
		if(getrecipient(temp) == id_)
		{
			result += "From: ";
			result += name_;
			result += ' ';
			result += temp2;
			result += '\n';
			result += '\n';
			howmany--;
		}
		if (getrecipient(temp) == who_id)
		{
			result += "From: ";
			result += who_name;
			result += ' ';
			result += temp2;
			result += '\n';
			result += '\n';
			howmany--;
		}
		pos--;
		
	}
	//cout << result << endl;
	return result;
}

