#include <iostream>
using namespace std;

int main()
{
    int cups;
    double pricePerCups, totalPrice, discountedPrice;

    cout << "Enter the Numbers of Cups : ";
    cin >> cups;
    cout << "Enter the Price Per Cup : ";
    cin >> pricePerCups;

    totalPrice =  cups * pricePerCups;

    if(totalPrice > 100)
    {
        discountedPrice = totalPrice - (totalPrice * 0.05);
        cout << "Total Price is : " << totalPrice << endl;
        cout << "Discounted Price : " << discountedPrice << endl;
    }
    else
    {
        cout << "Total Price is : " << totalPrice << endl;
    }
    return 0;
}