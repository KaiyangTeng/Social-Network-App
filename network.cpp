#include "network.h"

Network::Network()
{
	users_ = vector<User>();
}

User Network::get_user(size_t id)
{
	return users_[id];
}

size_t Network::num_users()
{
	return users_.size();
}

size_t Network::get_id(string name)
{
	for (int i = 0; i<users_.size(); i++)
	{
		if (users_[i].get_name() == name)
		{
			return users_[i].get_id();
		}
	}
	return -1;
}

void Network::add_user(User u)
{
	users_.push_back(u);
}

int Network::add_connection(string s1, string s2)
{
	if (get_id(s1) == -1 || get_id(s2) == -1)
	{
		return -1;
	}
	users_[get_id(s1)].add_friend(get_id(s2));
	users_[get_id(s2)].add_friend(get_id(s1));

	return 0;
}

int Network::remove_connection(string s1, string s2)
{
	if (get_id(s1) == -1 || get_id(s2) == -1)
	{
		return -1;
	}
	users_[get_id(s1)].delete_friend(get_id(s2));
	users_[get_id(s2)].delete_friend(get_id(s1));

	return 0;
}

int Network::read_friends(const char* fname)
{
	ifstream input;
	input.open(fname);

	string dummy;
	string temp;
	if (!(input >> dummy))
	{
		return -1;
		cout << dummy << endl;
	}
	size_t id;
	string name;
	int year;
	int zip;

	while (input >> id)
	{
		//cout << id << endl;
		input >> name;
		name += " ";
		input >> temp;
		name += temp;
		//cout << name << endl;
		input >> year;
		//cout << year << endl;
		input >> zip;
		//cout << zip << endl;

		getline(input, temp);
		getline(input, temp);
		//cout << temp << endl;
		//for (auto e : convert_friends(temp))
		//{
		//	cout << e << " ";
		//}
		users_.push_back(User(id, name, year, zip, convert_friends(temp)));
	}
	return 0;
}

int Network::write_friends(const char* fname)
{
	ofstream output;
	output.open(fname);
	if (!(output << users_.size()))
	{
		return -1;
	}
	output << endl;
	for (auto u : users_)
	{
		output << u.get_id() << endl;
		output << '\t' << u.get_name() << endl;
		output << '\t' << u.get_year() << endl;
		output << '\t' << u.get_zip() << endl;
		output << '\t';
		int i;
		//cout << u.get_friends().size() << endl;
		int size = u.get_friends().size();
		for (i = 0; i < size ; i++)
		{
			output << u.get_friends()[i]<< " ";
		}
		//if (size-1!=-1)
		//{
			//output << u.get_friends()[i]<< endl;
		//}
		
	}
	return 0;
}

void Network::print()
{
	for (auto p : users_)
	{
		p.print();
	}
}

void Network::print(string username)
{
	for (auto i : users_[get_id(username)].get_friends())
	{
		users_[i].print();
	}
}

size_t Network::convert_int(string number)
{
	return stoi(number);
	/*size_t num = 0;
	for (int i = 0; i < number.size(); i++)
	{
		num *= 10;
		num += int(number[i]) - int('0');
	}
	return num;*/
}

vector<size_t> Network::convert_friends(string line)
{
	vector<size_t> result;
	string temp = "";
	for (int i = 1; i < line.size(); i++)
	{
		if (line[i] == ' ')
		{
			result.push_back(convert_int(temp));
			temp = "";
		}
		else
		{
			temp += line[i];
		}
	}
	//result.push_back(convert_int(temp));
	return result;
}
vector<int> Network::shortest_path(int from, int to)
{
	vector<int> result;
	queue<int> q;
	q.push(from);
	users_[from].depth = 0;

	while (!q.empty())
	{
		int front = q.front();
		for (auto id : users_[front].get_friends())
		{
			if (users_[id].depth == -1)
			{
				q.push(id);
				users_[id].depth = users_[front].depth + 1;
				users_[id].predecessor = front;
			}
		}
		q.pop();
	}
	if (users_[to].depth == -1)
	{
		for (auto u : users_)
		{
			u.depth = -1;
			u.predecessor = -1;
		}
		return result;
	}

	int id = to;
	result.push_back(id);
	
	while (users_[id].predecessor != -1)
	{
		result.push_back(users_[id].predecessor);
		id = users_[id].predecessor;
	}
	for (auto u : users_)
	{
		u.depth = -1;
		u.predecessor = -1;
	}
	return result;
}
vector<vector<int> > Network::groups()
{
	queue<int> q;
	vector<vector<int>> result;
	vector<int> temp;
	vector<bool> visited(num_users(), false);

	while (find(visited.begin(),visited.end(),false)!=visited.end())
	{
		temp = vector<int>();
		int start = find(visited.begin(), visited.end(), false) - visited.begin();
		q.push(start);
		temp.push_back(start);
		visited[start] = true;
		while (!q.empty())
		{
			int front = q.front();
			for (auto id : users_[front].get_friends())
			{
				if (!visited[id])
				{
					q.push(id);
					temp.push_back(id);
					visited[id] = true;
				}

			}
			q.pop();
		}
		result.push_back(temp);
	}
	return result;
}
vector<int> Network::suggest_friends(int who, int& score)
{
	vector<int> result;
	score = 0;
	map<int, int> record;
	vector<size_t> old_friends = users_[who].get_friends();

	for (auto f_id : users_[who].get_friends())
	{
		for (auto ff_id : users_[f_id].get_friends())
		{ 
			//&& find(users_[who].get_friends().begin(), users_[who].get_friends().end(), ff_id) == users_[who].get_friends().end()
			if (ff_id != who && find(old_friends.begin(), old_friends.end(), ff_id) == old_friends.end())
			{
				record[ff_id]++;
			}

			if (record[ff_id] > score)
			{
				score = record[ff_id];
			}
		}
	}
	for (auto users_ : record)
	{
		if (users_.second == score)
		{
			result.push_back(users_.first);
		}
	}
	return result;
}
vector<int> Network::distance_user(int from, int& to, int distance)
{
	//cout << num_users() << endl;
	std::vector<bool> visited(num_users(), false);
	vector<size_t> old_friends = users_[from].get_friends();

	std::vector<int> stack(distance + 1);
	bool flag;
	int top = 0;

	stack[top] = from;
	visited[from] = true;
	top++;

	while (top != distance + 1)
	{
		flag = true;
		int temp = stack[top - 1];
		for (auto id : users_[temp].get_friends())
		{
			if (!visited[id])
			{
				flag = false;
				stack[top] = id;
				visited[id] = true;
				top++;
				break;
			}
		}

		if (flag)
		{
			top--;
		}

		if (top == distance + 1 && find(old_friends.begin(), old_friends.end(), stack[distance]) != old_friends.end())
		{
			top--;
		}
	}

	to = stack[distance];

	return stack;

}

string Network::displayPosts(string name, int howmany)
{
	int id = get_id(name);
	return users_[id].displayPosts(howmany);
}

string Network::displayDM(string from, string to, int howmany)
{
	int from_id = get_id(from);
	int to_id = get_id(to);
	return users_[from_id].displayDMs(to_id, to, howmany);
}

void Network::addPost(string who, string message, int likes, int id)
{
	int pos = get_id(who);
	users_[pos].addPost(new Post(id, message, pos, likes));
}

void Network::addDM(string who, string message, int likes, int id, string recipient)
{
	int pos = get_id(who);
	int r = get_id(recipient);
	users_[pos].addPost(new DirectMessages(id, message, pos, likes, r));
	users_[r].addPost(new DirectMessages(id, message, pos, likes, r));
}

int Network::readPost(const char* f)
{
	ifstream input;
	input.open(f);
	int size;

	int id;
	string message;
	int author;
	int likes;
	string temp;
	string buf;
	int r;
	bool flag = true;

	if (!(input >> size))
	{
		cout << "Fail to read post files" << endl;
		return -1;
	}

	for (int i = 0; i < size; i++)
	{
		if (flag)
		{
			input >> id;
		}
		else
		{
			id = stoi(temp);
		}
		getline(input, buf);
		getline(input, buf);
		input >> author;
		input >> likes;

		message = "";
		for (int i = 1; i < buf.size(); i++)
		{
			message += buf[i];
		}

		if (input >> temp)
		{
			if (temp == "DM")
			{
				input >> r;
				users_[author].addPost(new DirectMessages(id, message, author, likes, r));
				users_[r].addPost(new DirectMessages(id, message, author, likes, r));
				flag = true;
			}
			else
			{
				users_[author].addPost(new Post(id, message, author, likes));
				flag = false;
			}
		}
		else
		{
			users_[author].addPost(new Post(id, message, author, likes));
		}
	}
	return size;
}

