#include <iostream>
using namespace std;

// Base class Sorter with a virtual function for sorting
class Sorter {
public:
    virtual void sort(int arr[], int n) = 0;  // Pure virtual function

    void display(int arr[], int n) {
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

// Derived class for Bubble Sort
class BubbleSort : public Sorter {
public:
    void sort(int arr[], int n){
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    // Swap the elements
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }
};

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    BubbleSort bubbleSort;
    bubbleSort.sort(arr, n);

    cout << "Sorted array: ";
    bubbleSort.display(arr, n);

    return 0;
}