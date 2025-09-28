#pragma once
#include<mutex>
#include "string"
#include "unordered_map"
#include "User.hpp"
#include "Common.hpp"

using namespace std;

class UserMgr{
    private:
    UserMgr();
    static UserMgr* usermgrinstance;
    static std::mutex mtx;
    unordered_map<string, User*> usermap; //name obj

    public:
    static UserMgr* getusermgrinstance();
    void adduser(string name ,User* user);
    User* getuser(string name);

};