#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream A("a.txt");
    ifstream B("b.txt");
    if (!A || !B) {
        cout << "Error: cannot open files";
        return 1;
    }
    int x, count = 0;
    while (A >> x) {
        count++;
    }
    while (B >> x) {
        count++;
    }
    cout << count;
    A.close();
    B.close();

    return 0;
}