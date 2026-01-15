#include <iostream>
#include <string>
using namespace std;

int main()
{
    string teaOrder;

    cout<< "Enter Your Order : ";
    getline(cin, teaOrder);

    if(teaOrder == "Green Tea")
    {
        cout<<"You Ordered Green Tea" << endl;
    }
    return 0;
}