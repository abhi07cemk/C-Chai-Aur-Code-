#include<iostream>
using namespace std;

int main()
{
    int teaCups;

    cout << "Enter numbers of Cups to Serve : ";
    cin >> teaCups;

    while (teaCups > 0)
    {
        teaCups--;
        cout << "Serving a Cup of Tea \n" << teaCups << " remaining" << endl;
       
    }


    cout << "All Tea Cups are Served" << endl;
    return 0;
    
}