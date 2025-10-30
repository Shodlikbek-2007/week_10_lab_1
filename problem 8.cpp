#include <iostream>
using namespace std;

int main() {
    int count[6] = {0};
    
    for (int i = 0; i < 10000; i++) {
        count[i % 6]++;
    }
    
    for (int i = 0; i < 6; i++) {
        cout << i+1 << ": " << count[i] << endl;
    }
    
    return 0;
}