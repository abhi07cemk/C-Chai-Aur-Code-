#include <iostream>

using namespace std;

int main()
{
    int hour;

    cout << "Enter The Current Hours (0-23) : ";
    cin >> hour;

    if(hour >= 8 && hour < 18)
    {
        cout << "Tea Shop is Open!" <<endl;
    }
    else
    {
        cout <<"Tea Shop is Closed!" << endl;
    }
    return 0;
}