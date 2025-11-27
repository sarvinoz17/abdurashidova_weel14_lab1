#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cin >> x;
    ofstream logFile("log.txt", ios::app);
    if (!logFile) {
        cout << "Error: cannot open log.txt";
        return 1;
    }
    logFile << x << " ";
    logFile.close();
    return 0;
}