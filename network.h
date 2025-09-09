#ifndef NETWORK_H_
#define NETWORK_H_
#include<iostream>
#include<vector>
#include<fstream>
#include<string>
#include "user.h"
#include "post.h"
using namespace std;

class Network
{
public:

	Network();
	User get_user(size_t id);
	size_t num_users();
	size_t get_id(string name);
	void add_user(User u);
	int add_connection(string s1, string s2);
	int remove_connection(string s1, string s2);
	int read_friends(const char* fname);
	int write_friends(const char* fname);
	void print();
	void print(string username);
	vector<int> shortest_path(int from, int to);
	vector<vector<int>> groups();
	vector<int> suggest_friends(int who, int& score);
	vector<int> distance_user(int from, int& to, int distance);

	string displayPosts(string name, int howmany);
	string displayDM(string from, string to, int howmany);
	void addPost(string who, string message, int likes, int id);
	void addDM(string who, string message, int likes, int id, string recipient);
	int readPost(const char* f);
private:
	vector<User> users_;
	size_t convert_int(string number);
	vector<size_t> convert_friends(string line);
};
#endif