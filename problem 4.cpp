#include <iostream>
using namespace std;

int max(double array[], int size) {
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] >= array[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

int main() {
    double numbers[15];
    
    cout << "Enter 15 numbers: ";
    for (int i = 0; i < 15; i++) {
        cin >> numbers[i];
    }
    
    cout << "Largest index: " << max(numbers, 15);
    return 0;
}