#include <iostream>
using namespace std;

int main()
{




    float num_one, num_two;
    int choice;
    float operation;


    cout << "enter the number one: ";
    cin >> num_one;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "sorry,this is not number please try again";
        return 0;
    }

    cout << "enter the number two: ";
    cin >> num_two;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "sorry,this is not number please try again";
        return 0;
    }


    cout << "please choice the operation system: (1.+ , 2./ , 3.* , 4.-) \n";
    cin >> choice;


    if (choice == 1) {
        operation = num_one + num_two;
        cout << "Addition of two numbers is: " << operation << "\n";
        cout << num_one << " + " << num_two << " = " << operation << "\n";
    }
    else if (choice == 2) {
        if (num_two == 0) {
            cout << "Cannot divide by zero\n";
        }
        else {
            operation = num_one / num_two;
            cout << "Division of two numbers is: " << operation << "\n";
            cout << num_one << " / " << num_two << " = " << operation << "\n";
        }

    }
    else if (choice == 3) {

        operation = num_one * num_two;
        cout << "Multiplication of tow numbers is: " << operation << "\n";
        cout << num_one << " * " << num_two << " = " << operation << "\n";
    }
    else if (choice == 4) {
        operation = num_one - num_two;
        cout << "Subtraction of tow numbers is: " << operation << "\n";
        cout << num_one << " - " << num_two << " = " << operation << "\n";
    }
    else {
        cout << "sorry,this is not operation\n";
    }







}