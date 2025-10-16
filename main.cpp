#include <bits/stdc++.h>
#include "interface.cpp"

int main() {
    Interface intr;

    intr.add_user(1, "Pankaj");
    intr.add_user(2, "Rahul");
    intr.add_user(3, "Amit");

    intr.add_expense(1, 300, {1, 2, 3});

    intr.show_balance(1);
    intr.show_balance(2);
    intr.show_balance(3);

    return 0;
}
