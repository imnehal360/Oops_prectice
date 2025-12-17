#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

int main() {
    
    ofstream out("students.csv");
    if (out.is_open()) {

        out << "StudentID,Name,Phone,Semester,CGPA"<<endl;
        
        string studentID, name, phone, semester, cgpa;

        char more = 'y';

        while (more == 'y' || more == 'Y') {
            cout << "Enter Student ID: ";
            cin >> studentID;
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Phone: ";
            getline(cin, phone);
            cout << "Enter Semester: ";
            getline(cin, semester);
            cout << "Enter CGPA: ";
            getline(cin, cgpa);

            out << studentID << "," << name << "," << phone << "," << semester << "," << cgpa << "\n";

            cout << "Do you want to add another student? (yes/no): ";
            cin >> more;
        }
        out.close();
    }

    
    ifstream in("students.csv");

    if (in.is_open()) {
        string s;
        cout << "\nStudent Information:\n";
        while (getline(in, s)) {
            cout << s << endl;
        }
        in.close();
    }

    
    cout << "\nEnter a Student ID to retrieve information: ";

    string searchID;

    cin >> searchID;

    in.open("students.csv");
    if (in.is_open()) {
        string header;

        getline(in, header); 
        bool found = false;

        while (getline(in, header)) {

            stringstream ss(header);

            string id;
            getline(ss, id, ','); 
            if (id == searchID) {
                found = true;
                cout << "Student Information: " << header << endl;
                break;
            }
        }

        if (!found) {
            cout << "Student ID not found." << endl;
        }

        in.close();
    }

    return 0;
}
