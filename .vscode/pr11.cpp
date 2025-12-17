#include <iostream>
#include <cstring>
using namespace std;

// Define a union named 'Data'
union Data {
    int intValue;
    float floatValue;
    char charArray[20];
};

int main() {
    // Create an instance of Data
    Data data;

    // Assign values to union members one at a time
    data.intValue = 10;
    cout << "Integer Value: " << data.intValue << endl;

    data.floatValue = 5.5;
    cout << "Float Value: " << data.floatValue << endl;

    strcpy(data.charArray, "Hello");
    cout << "Char Array: " << data.charArray << endl;

    // Notice that only the last assigned member retains its value
    cout << "Integer Value after setting charArray: " << data.intValue << endl;  // This might not be 10

    return 0;
}
