#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream inFile("p6_source.txt");
    ofstream outFile("p6_copy.txt");
    string line;
    while (getline(inFile, line)) {
        outFile << line << endl;
    }
    inFile.close();
    outFile.close();
    return 0;
}