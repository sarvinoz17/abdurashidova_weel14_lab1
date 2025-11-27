#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int N;
    cin >> N;
    ofstream file("count.txt");
    for (int i = 1; i <= N; i++) {
        file << i;
        if (i < N) file << " ";
    }
    file.close();
    return 0;
}