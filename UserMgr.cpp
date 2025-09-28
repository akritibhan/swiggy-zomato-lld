#include "userMgr.hpp"
#include <mutex>
#include <string>


UserMgr* UserMgr::usermgrinstance=NULL;
std::mutex UserMgr::mtx;

UserMgr* UserMgr::getusermgrinstance(){
    if(usermgrinstance==NULL){
        lock_guard<mutex> lock(mtx);
        if(usermgrinstance==NULL){
            usermgrinstance=new UserMgr();

        }
    }
    return usermgrinstance;
}

void UserMgr::adduser(string name, User* myuser){
    usermap[name]=myuser;

}

User* UserMgr::getuser(string name){
    return usermap[name];
}