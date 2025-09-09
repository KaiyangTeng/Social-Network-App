#include <iostream>
#include <vector>
#include <assert.h>
#include "Post.h"
using namespace std;


class IncomingPost : public Post
{
    public:
    IncomingPost();
    IncomingPost(size_t,size_t,string,string,bool);
    virtual string displayPost();
    
    
    
    private:
    bool isPublic_;
};























