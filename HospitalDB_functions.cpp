#include <vector>
#include <iostream>
#include <iomanip>
#include <unordered_map>
#include <string>


using namespace std;

unordered_map<int, string> Patient_list;

class Patients{
    public:
    int PatientID;
    string first, last, address, Date_of_Birth, insurance, username, password, email, phone, date_left;

    void add_to_list(string, string);
//Password must have requirements
//Will be able to sort and search for all of the above information


};
int CurrID = 0;

//Gets users last name can be used like: first = getfirstName();
string getfirstName(){
    string first;
    cout << "Patient's first name: ";
    cin >> first;
    return first;
}
//Gets users last name can be used like: last = getlastName();
string getlastName(){
    string last;
    cout << "Patient's last name: ";
    cin >> last;
    return last;
}
void newPatient(string first, string last){
    CurrID++;
    auto result = Patient_list.insert({CurrID, last});
    cout << "Insert ID: " << CurrID << (result.second ? "Success":"Failed");
    cout << endl;
    if(result.second){
        cout << first+" "+last << " added to the patient list." << endl; 
    }
    else{
        cout << first+" "+last << " could not be added to the patient list." << endl;
        
    }

}
//Adds user to unordered map. 
//first, last, PatientID
/*
void Patients::add_to_list(string first, string last){
    CurrID++;
    auto result = Patient_list.insert({ID, last});
}
*/