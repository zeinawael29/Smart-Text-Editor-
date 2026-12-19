#include <iostream>
#include "TextEditor.h"
using namespace std;

int main() {
    TextEditor editor;
    int choice;

    do {
        cout << "\n===== SMART TEXT EDITOR ====="<< endl;
        cout << "1. Display text"<< endl;
        cout << "2. Add text"<< endl;
        cout << "3. Clear text"<< endl;
        cout << "4. Undo"<< endl;
        cout << "5. Redo"<< endl;
        cout << "6. Search for a word or phrase"<< endl;
        cout << "7. Autocomplete"<< endl;   
     cout << "0. Exit"<< endl;
        cout << "Choose an option: "<< endl; 
        cin>>choice;
        cin.ignore();

       if(choice<0 || choice>7){

        cout<< "Invalid Choice, please enter a correct one."<< endl;
        continue;
       }

        switch (choice) {
            case 1:
                editor.displayText();
                break;
            case 2:
                editor.addText();
                break;
            case 3:
                editor.clearText();
                break;
            case 4:
                editor.undo();
                break;
            case 5:
                editor.redo();
                break;
            case 6:
                editor.searchText();
                break;
            case 7:
                editor.autocomplete();
                break;
            case 0:
                cout << "Goodbye!"<<endl;;
                break;
            default:
                cout << "Invalid choice. Try again."<< endl;;
        }

    } while (choice != 0);

    return 0;
}
