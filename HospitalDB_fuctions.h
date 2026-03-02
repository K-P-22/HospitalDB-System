
#include <string>
using namespace std;

class Patients {
public:
    string first, last, address, insurance, username, password, email, phone;
    //Need requirements for password
    //Need requirements for username
    //Phone number should take in numbers and reformat them to (xxx)-xxx-xxxx
    //Insurance should be the providers name
    //Address should be city, state, street, ZIP, P.O. Box(Optional)

    Patients();
    Patients(string f, string l, int id);

    string getFullName() const;
    int getID() const;
    void updateInfo(string addr, string ins, string mail, string ph);

private:
    int PatientID;
    string Date_of_Birth, date_left;
};