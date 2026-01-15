#include <iostream>
#include<vector>

using namespace std;

class Chai
{
    //data members (attributes)
    public:
        string teaName; // name of the tea
        int servings; // Number of Servings
        vector<string> ingridents; // list of ingridents for the tea

        // Member fuction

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
    Chai chaiOne;

    chaiOne.teaName = "lemon tea";
    chaiOne.servings = 2;
    chaiOne.ingridents = {"Water", "Lemon", "Tea", "Honey"};

    chaiOne.displayChaiDetails();

    Chai chaiTwo;

    chaiOne.teaName = "Masala tea";
    chaiOne.servings = 4;
    chaiOne.ingridents = {"Water", "Ginger", "Tea", "Honey"};

    chaiOne.displayChaiDetails();
    return 0;
}

