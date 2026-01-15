#include <iostream>
using namespace std;

int main()
{
    int cups;
    cout << "Enter numbers of Cups You Brought? " << endl;
    cin >> cups;

    if(cups > 20)
    {
        cout << "Customer Receives Gold Badge" << endl;
    }
    else if (cups >= 10 and cups <= 20)
    {
        cout << "Customer Receives Silver Badge" << endl;
    }
    else
    {
        cout << "NO BADGE";
    }
    return 0;
}