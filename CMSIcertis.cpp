#include <iostream>
#include <string>
using namespace std;

#define MAX 500   

void showMenu() {
    cout << "\n======= CONTRACT SEARCH SYSTEM =======\n";
    cout << "1. Add Contract\n";
    cout << "2. Delete Contract\n";
    cout << "3. Search by Exact Name\n";
    cout << "4. Search by Keyword\n";
    cout << "5. Search by Prefix\n";
    cout << "6. Display All Contracts\n";
    cout << "7. Exit\n";
    cout << "Choose an option: ";
}

int main() {
    string contracts[MAX];
    int count = 0;

    int choice;
    string name, keyword;

    while (true) {
        showMenu();
        cin >> choice;

        switch (choice) {

       
        case 1:
            if (count >= MAX) {
                cout << "Storage full! Cannot add more contracts.\n";
                break;
            }
            cout << "Enter contract title: ";
            cin.ignore();
            getline(cin, contracts[count]);
            count++;
            cout << "Contract added successfully!\n";
            break;

        
        case 2:
            cout << "Enter contract title to delete: ";
            cin.ignore();
            getline(cin, name);

            for (int i = 0; i < count; i++) {
                if (contracts[i] == name) {
                  
                    for (int j = i; j < count - 1; j++)
                        contracts[j] = contracts[j + 1];
                    count--;
                    cout << "Contract deleted successfully!\n";
                    goto endDelete;
                }
            }
            cout << "Contract not found!\n";

        endDelete:
            break;


        case 3:
            cout << "Enter contract title: ";
            cin.ignore();
            getline(cin, name);

            for (int i = 0; i < count; i++) {
                if (contracts[i] == name) {
                    cout << "Contract found: " << contracts[i] << endl;
                    goto endExact;
                }
            }
            cout << "No exact match found.\n";

        endExact:
            break;


        case 4:
            cout << "Enter keyword: ";
            cin.ignore();
            getline(cin, keyword);

            cout << "\nContracts containing '" << keyword << "':\n";
            {
                bool found = false;
                for (int i = 0; i < count; i++) {
                    if (contracts[i].find(keyword) != string::npos) {
                        cout << "- " << contracts[i] << endl;
                        found = true;
                    }
                }
                if (!found)
                    cout << "No contracts matched.\n";
            }
            break;

   
        case 5:
            cout << "Enter prefix: ";
            cin.ignore();
            getline(cin, keyword);

            cout << "\nContracts starting with '" << keyword << "':\n";
            {
                bool found = false;
                for (int i = 0; i < count; i++) {
                    if (contracts[i].substr(0, keyword.size()) == keyword) {
                        cout << "- " << contracts[i] << endl;
                        found = true;
                    }
                }
                if (!found)
                    cout << "No prefix match found.\n";
            }
            break;

        
        case 6:
            cout << "\n----- Contract List -----\n";
            if (count == 0) {
                cout << "No contracts stored.\n";
            } else {
                for (int i = 0; i < count; i++)
                    cout << i + 1 << ". " << contracts[i] << endl;
            }
            break;

        case 7:
            cout << "Exiting... Thank you!\n";
            return 0;

        default:
            cout << "Invalid choice, try again.\n";
        }
    }
}