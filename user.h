#ifndef USER_H_
#define USER_H_
#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<map>
#include "post.h"
using namespace std;

class User
{
	public:
		int depth = -1;
		int predecessor = -1;
	User();
	User(size_t id, string name, int year, int zip, vector<size_t> friends);
	void add_friend(int id);
	void delete_friend(int id);
	size_t get_id()
	{
		return id_;
	}
	string get_name()
	{
		return name_;
	}
	int get_year()
	{
		return year_;
	}
	int get_zip()
	{
		return zip_;
	}
	vector<size_t> get_friends()
	{
		return friends_;
	}
	void print();
	void addPost(Post* p);
	string displayPosts(int howmany);

	string displayDMs(int who_id, string who_name, int howmany);
private:
	int getrecipient(string post)
	{
		string temp = "";
		bool f = false;
		for (int i = 0; i < post.size(); i++)
		{
			if (post[i] == '$' && f)
			{
				break;
			}
			
			if (f)
			{
				temp += post[i];
			}

			if (post[i] == '$' && !f)
			{
				f = true;
			}
		}

		if (temp == "")
		{
			return -1;
		}

		return stoi(temp);
	}
private:
	size_t id_;
	string name_;
	int year_;
	int zip_;
	vector<size_t> friends_;
	vector<Post*> messages_;
};
#endif