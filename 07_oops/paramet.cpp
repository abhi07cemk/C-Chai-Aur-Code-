#include<iostream>
#include<vector>

using namespace std;

class Chai
{
    public:
    string teaName;
    int servings;
    vector<string> ingridents;


    // Parameter constructor
    Chai(string tea, int serve, vector<string> ingr)
    {
        teaName = tea;
        servings = serve;
        ingridents = ingr;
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
    Chai lemonTea("Lemon Tea", 2, {"Water", "Honey", "Lemon"});

    lemonTea.displayChaiDetails();
    return 0;
}

