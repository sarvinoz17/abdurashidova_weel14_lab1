#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("input.txt");
    ofstream evenFile("even.txt");
    if (!inputFile) {
        cout << "Error: cannot open input.txt";
        return 1;}
    int x;
    bool first = true;
    while (inputFile >> x) {
        if (x % 2 == 0) {
            if (!first) evenFile << " ";
            evenFile << x;
            first = false;}
    }
    inputFile.close();
    evenFile.close();
    return 0;
}