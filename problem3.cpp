#include <iostream>
#include <fstream>
#include <climits>
using namespace std;

int main() {
    ifstream file("numbers.txt");
    if (!file) {
        cout << "Error: cannot open numbers.txt";
        return 1;
    }
    int x;
    int largest = INT_MIN;
    while (file >> x) {
        if (x > largest) {
            largest = x;
        }
    }
    cout << largest;
    file.close();
    return 0;
}