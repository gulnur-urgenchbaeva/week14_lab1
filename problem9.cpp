#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream inFile("p9_input.txt");
    ofstream outFile("p9_even.txt");
    int x;
    while (inFile >> x) {
        if (x % 2 == 0) {
            outFile << x << " ";
        }
    }
    inFile.close();
    outFile.close();
    return 0;
}