#ifndef DBAE_H
#define DBAE_H


#include <bits/stdc++.h>
#include "user.cpp"
using namespace std;

class Database{
    static Database* instance;
    Database(){}

    public:
    map<int,User*>users;
    map<pair<int,int>,int>user_balance;

    static Database* get_instance(){
        if(!instance)
            instance = new Database();
        return instance;
    }

};


Database* Database::instance = nullptr;

#endif