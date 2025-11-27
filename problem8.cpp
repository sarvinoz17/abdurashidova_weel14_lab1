#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("text.txt");
    if (!file) {
        cout << "Error: cannot open text.txt";
        return 1; }
    string line;
    int count = 0;
    while (getline(file, line)) {
        count++; }
    cout << count;

    file.close();
    return 0;
}