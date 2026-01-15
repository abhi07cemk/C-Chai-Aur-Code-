#include<iostream>
#include<string>
using namespace std;

int main()
{
    string userTea;
    int teaQuantity;

    cout << "What Would like to order in tea? \n";
    getline(cin, userTea);

    cout << "How many Cups of " << endl << userTea << endl << " Would you Like to Have ? \n";
    cin >> teaQuantity;

    cout << teaQuantity;
    cout << userTea;
    
    return 0;
}