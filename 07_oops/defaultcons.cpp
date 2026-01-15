#include<iostream>
#include<vector>

using namespace std;

class Chai
{
    public:
    string teaName;
    int servings;
    vector<string> ingridents;


    // default constructor
    Chai()
    {
        teaName = "Unknown";
        servings = 2;
        ingridents = {"Water", "Tea Leaves"};
        cout << "Constructor Called" << endl;
    }

      void displayChaiDetails()
        {
        cout << "Tea Name : " << teaName << endl;
        cout << "Tea Servings : " << servings << endl;
        cout << "Ingridents : ";
        for(string ingrident : ingridents)
        {
            cout << ingrident << " ";
        }
        cout << endl;
    }
};

int main()
{
    Chai defaultChai;

    defaultChai.displayChaiDetails();
    return 0;
}

