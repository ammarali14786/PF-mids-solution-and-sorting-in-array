#include<iostream>
using namespace std;
int main() 
{
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    if (num1 % num2 == 0 || num2 % num1 == 0)
        cout << "Yes, one number is multiple of the other";
    else
        cout << "No, they are not multiples of each other";

    return 0;
}
