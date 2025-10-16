
#ifndef INTERFACE_H
#define INTERFACE_H

#include <bits/stdc++.h>

#include<vector>
#include "database.cpp"
#include "user.cpp"
using namespace std;

class Interface{
Database* db;

public:
Interface(){
    db= Database::get_instance();
}
void add_user(int id, string name){
    db->users[id]=new User(id, name);
}
void show_balance(int userId){
    bool any = false;
        for (auto& entry : db->user_balance) {
            auto [u1, u2] = entry.first;
            double amt = entry.second;

            if (amt == 0) continue;
            if (u1 == userId)
                cout << db->users[u1]->name << " owes " << db->users[u2]->name << ": " << amt << endl, any = true;
            else if (u2 == userId)
                cout << db->users[u2]->name << " is owed by " << db->users[u1]->name << ": " << amt << endl, any = true;
        }
        if (!any) cout << "No balances for " << db->users[userId]->name << endl;
}

void add_expense(int paid_by,double Amount, vector<int> involved_users){

    int g=involved_users.size();
    double share=Amount/g;
    for(auto &user : involved_users){
        if(user==paid_by)continue;
    db->user_balance[{paid_by,user}]+=share;
    }
}


};

#endif