#include <iostream>
using namespace std;

int main() {
            int choice;
        do {
        cout << "Menu" << endl;
        cout << "Hello My Name is Usama" << endl;
        cout << "Riphah International University" << endl;
        cout << "SAP-ID: 75021" << endl;
        cin >> choice;
        
		  switch (choice) {
            case 1:
                cout << "This Is The Menu" << endl;
                break;
            case 2:
                cout << "This is my Name" << endl;
                break;
            case 3:
                cout << "Riphah is my university" << endl;
                break;
            case 4:
                cout << "This is my SAP-ID" << endl;
                break;
            default:
                cout<<"Error"<<endl;
        }

    } while (choice != 4);

    return 0;
}

