#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream source("source.txt");
    ofstream copy("copy.txt");
    if (!source) {
        cout << "Error: cannot open source.txt";
        return 1;
    }
    string line;
    while (getline(source, line)) {
        copy << line << "\n";
    }
    source.close();
    copy.close();

    return 0;
}