
#include <iostream>
using namespace std;

int main()
{
    int choice;
    float a, b, result;

    cout << "Basic Calculator" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    switch(choice)
    {
        case 1:
            result = a + b;
            cout << "Result = " << result;
            break;

        case 2:
            result = a - b;
            cout << "Result = " << result;
            break;

        case 3:
            result = a * b;
            cout << "Result = " << result;
            break;

        case 4:
            if(b != 0)
            {
                result = a / b;
                cout << "Result = " << result;
            }
            else
            {
                cout << "Division by zero is not possible";
            }
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
