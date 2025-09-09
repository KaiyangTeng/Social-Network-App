#include "post.h"

Post::Post()
{
	id_ = -1;
	message_ = "";
	author_ = -1;
	likes_ = -1;
}

Post::Post(int id, string message, int author, int likes)
{
	id_ = id;
	message_ = message;
	author_ = author;
	likes_ = likes;
}

string Post::displayPost()
{
	string result; 
	result = message_;
	result += '\n';
	result += "Liked by ";
	result += to_string(likes_);
	result += " people";
	return result;
}

DirectMessages::DirectMessages():Post()
{
	recipient_ = -1;
}

DirectMessages::DirectMessages(int id, string message, int author, int likes, int r):Post(id, message, author, likes)
{
	recipient_ = r;
}

string DirectMessages::displayPost()
{
	string result;
	result = getmessage();
	result += '$';
	result += to_string(recipient_);
	result += '$';
	return result;
}

