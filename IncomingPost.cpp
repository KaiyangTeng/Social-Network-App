#include <iostream>
#include <vector>
#include <assert.h>
#include "IncomingPost.h"
using namespace std;


IncomingPost::IncomingPost():isPublic_(false){}
IncomingPost::IncomingPost(size_t id,size_t likes,string message,string name,bool ispublic):Post(id,likes,message+" from: "+ name),isPublic_(ispublic){}
string IncomingPost::displayPost()
{
    string head = "";
    if(isPublic_) head = "Public: ";
    else head = "Private: ";
    return head+Post::displayPost();
}








