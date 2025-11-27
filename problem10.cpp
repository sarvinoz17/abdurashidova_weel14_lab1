#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename;
    cin >> filename;
    ifstream file(filename, ios::in | ios::binary);
    if (!file) {
        cout << "Error: cannot open file";
        return 1; }
    file.seekg(0, ios::end);
    int size = file.tellg();
    cout << size;
    file.close();
    return 0;
}