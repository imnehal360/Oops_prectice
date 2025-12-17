#include <bits/stdc++.h>
using namespace std;

class nehal {
public:
    string name;
    int roll;

    nehal() {
        name = "";
        roll = 0;
    }

    nehal(string s, int x) {
        name = s;
        roll = x;
    }

    void display() {
        cout << "Name of the student: " << name << endl;
        cout << "Roll number: " << roll << endl;
    }
};

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    nehal* obj = new nehal[n];

    for (int i = 0; i < n; i++) {
        string s1;
        int p;
        cout << "Enter name and roll number for student " << i + 1 << ": ";
        cin >> s1 >> p;

        
        obj[i] = nehal(s1, p);

        // Display the object's data
        obj[i].display();
    }

    // Deallocate memory
    delete[] obj;

    return 0;
}
