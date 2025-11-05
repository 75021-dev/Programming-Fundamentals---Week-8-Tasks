#include <iostream>
using namespace std;
int main() {
    int rows;
    cout << "Enter rows: ";
    cin >> rows;
    for(int i=5; i<=rows; i++)
	{
        for(int j=10; j<=i; j++)
		{
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

