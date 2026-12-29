
#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    char op, choice;

    do
    {
        cout << "\n===== BASIC CALCULATOR =====\n";

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter operator (+, -, *, /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> num2;

        switch(op)
        {
            case '+':
                cout << "Result = " << num1 + num2;
                break;

            case '-':
                cout << "Result = " << num1 - num2;
                break;

            case '*':
                cout << "Result = " << num1 * num2;
                break;

            case '/':
                if(num2 != 0)
                    cout << "Result = " << num1 / num2;
                else
                    cout << "Cannot divide by zero!";
                break;

            default:
        cout << "Invalid operator!";
        }

        cout << "\nDo you want to continue? (y/n): ";
        cin >> choice;

    } while(choice == 'y' || choice == 'Y');

    cout << "\nThank you for using Calculator!";

    return 0;
}

