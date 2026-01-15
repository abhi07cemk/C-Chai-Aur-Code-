#include <iostream>
using namespace std;

int main()
{
    // string teaName = "Masala Tea";
    // float priceperKG = 450.75f;
    // char teaRating = 'A';

    // cout << "Tea Information \n";
    // cout << "---------------- \n";
    // cout << "Tea Name : " << teaName << "\n";
    // cout << "Price Per KGs : "<< priceperKG << "\n";
    // cout << "Tea Rating : " << teaRating << endl;


    // float basePrice;
    // cout << "Enter base price of tea: ";
    // cin >> basePrice;

    // float increasedPrice = basePrice * 1.10f;
    // int roundedPrice = (int)increasedPrice;  // explicit casting

    // cout << "New increased price (rounded): " << roundedPrice << endl;


    string favoriteTea;
    int cups;

    cout << "Enter your favorite tea : " << "\n";
    getline(cin, favoriteTea);

    cout << "How many cups do you want? " << "\n";
    cin >> cups;

    cout << "\nGreat choice! Enjoy " << cups
    << " cups of " << favoriteTea << "!" << endl;

    return 0;
}




