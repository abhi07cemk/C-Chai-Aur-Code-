#include <iostream>
using namespace std;

int main()
{
    int teaBag;
    cout << "Enter Number of Tea Bags You Have : ";
    cin >> teaBag;

    if(teaBag < 10)
    {
        teaBag += 5;
        cout << "Total Teabag now  : " << teaBag;
    }
    else
    {
        cout << "Total Teabag now  : " << teaBag;
    }

    return 0;
}