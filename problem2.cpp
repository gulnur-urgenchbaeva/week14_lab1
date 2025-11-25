#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ofstream outFile("p2_message.txt");
    string a;
    cout << "Enter string to write to file: ";
    getline(cin, a);
    outFile << a << endl;
    outFile.close();
    return 0;
}