#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    ofstream outFile("p4_count.txt");
    int i = 1;
    while (i <= n) {
        outFile << i << " ";
        i++;
    }
    outFile.close();
    return 0;
}