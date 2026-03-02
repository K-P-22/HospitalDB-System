#include <iostream>
#include <unordered_map>
#include "HospitalDB_fuctions.h"
using namespace std;

unordered_map<int, Patients> Patient_list;
int CurrID = 0;

string getfullName() {
    string first, last;
    char choice;

    cout << "Returning patient? (Y/N): ";
    cin >> choice;
    while (choice != 'Y' && choice != 'y' && choice != 'N' && choice != 'n') {
        cout << "Enter valid option (Y/N): ";
        cin >> choice;
    }

    if (choice == 'Y' || choice == 'y') {
        int id;
        cout << "Enter Patient's ID#: ";
        cin >> id;

        if (Patient_list.find(id) != Patient_list.end()) {
            Patients currPatient = Patient_list[id];
            cout << "Patient found: " << currPatient.getFullName() << endl;
            return currPatient.getFullName();
        } else {
            cout << "Patient not found.\n";
            return "";
        }
    } else {
        cout << "Enter patient's first name: ";
        cin >> first;
        cout << "Enter patient's last name: ";
        cin >> last;

        CurrID++;
        Patients newP(first, last, CurrID);
        Patient_list.insert({CurrID, newP});

        cout << newP.getFullName() << " added to the patient list.\n";
        cout << "Assigned ID: " << CurrID << endl;

        return newP.getFullName();
    }
}