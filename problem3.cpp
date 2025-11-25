#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream inFile("p3_numbers.txt");
    int x;
    inFile >> x;
    int largest = x;
    while (inFile >> x) {
        if (x > largest) {
            largest = x;
        }
    }
    inFile.close();
    cout << largest << endl;
    return 0;
}