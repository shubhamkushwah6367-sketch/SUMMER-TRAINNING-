//program to check even odd using if-else  statement

#include<iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if(num % 2 == 0)
    {
        cout << num << " Even";
    }
    else
    {
        cout << num << " Odd";
    }

    return 0;
}