#include<iostream>
using namespace std;

int main()
{
    int chaiTemperature[5] = {85,90,88,82,87};

    cout << "Chai Temperature : ";
    for (int i = 0; i <= 5; i++)
    {
        cout << chaiTemperature[i] << " Degree C\n";
    }

    return 0;
}