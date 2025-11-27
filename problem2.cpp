#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string text;
    getline(cin, text);
    ofstream outputFile("message.txt");
    outputFile << text;
    outputFile.close();

    return 0;
}