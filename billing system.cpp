#include<iostream>
#include<string>
using namespace std;

int main() {
    int Burger = 200;
    int Rice = 300;
    int Pizza = 500;
    int Biryani = 250;
    int Sandwich = 150;
    int Fries = 100;
    int Cold_Drink = 80;

    int choice1, choice2, choice3;
    int quantity1, quantity2, quantity3;
    int total = 0;

    cout << "------------MENU----------\n";
    cout << "Press 1 for Burger =  Rs.200\n";
    cout << "Press 2 for Rice =  Rs.300\n";
    cout << "Press 3 for Pizza =  Rs.500\n";
    cout << "Press 4 for Biryani =  Rs.250\n";
    cout << "Press 5 for Sandwich =  Rs.150\n";
    cout << "Press 6 for Fries =  Rs.100\n";
    cout << "Press 7 for Cold Drink =  Rs.80\n";

    cout << "Enter Your First Choice: ";
    cin >> choice1;
    cout << "Enter Quantity: ";
    cin >> quantity1;

    cout << "Enter Your Second Choice: ";
    cin >> choice2;
    cout << "Enter Quantity: ";
    cin >> quantity2;

    cout << "Enter Your Third Choice: ";
    cin >> choice3;
    cout << "Enter Quantity: ";
    cin >> quantity3;

    if (choice1 == 1) total += Burger * quantity1;
    else if (choice1 == 2) total += Rice * quantity1;
    else if (choice1 == 3) total += Pizza * quantity1;
    else if (choice1 == 4) total += Biryani * quantity1;
    else if (choice1 == 5) total += Sandwich * quantity1;
    else if (choice1 == 6) total += Fries * quantity1;
    else if (choice1 == 7) total += Cold_Drink * quantity1;
    else cout << "Invalid choice 1\n";

    if (choice2 == 1) total += Burger * quantity2;
    else if (choice2 == 2) total += Rice * quantity2;
    else if (choice2 == 3) total += Pizza * quantity2;
    else if (choice2 == 4) total += Biryani * quantity2;
    else if (choice2 == 5) total += Sandwich * quantity2;
    else if (choice2 == 6) total += Fries * quantity2;
    else if (choice2 == 7) total += Cold_Drink * quantity2;
    else cout << "Invalid choice 2\n";

    if (choice3 == 1) total += Burger * quantity3;
    else if (choice3 == 2) total += Rice * quantity3;
    else if (choice3 == 3) total += Pizza * quantity3;
    else if (choice3 == 4) total += Biryani * quantity3;
    else if (choice3 == 5) total += Sandwich * quantity3;
    else if (choice3 == 6) total += Fries * quantity3;
    else if (choice3 == 7) total += Cold_Drink * quantity3;
    else cout << "Invalid choice 3\n";

    cout << "Your total bill is: Rs." << total << endl;
   cout<<"------------------------------------"<<endl;
    return 0;
}

