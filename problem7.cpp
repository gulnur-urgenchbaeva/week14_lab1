#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int x;
    cout << "Please enter a number: ";
    cin >> x;

    ofstream outFile("p7_log.txt", ios::app);
    outFile<<" "<<x<<" ";
    outFile.close();
    return 0;
}