#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream inFile("p1_input.txt");
    int x, sum = 0;
    while (inFile >> x) {
        sum += x;
    }
    cout << sum << endl;
    inFile.close();
    return 0;
}