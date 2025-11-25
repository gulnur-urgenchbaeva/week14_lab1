#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream inFile("p8_text.txt");
    int count = 0;
    string line;
    while (getline(inFile, line)) {
        count++;
    }
    inFile.close();
    cout << count << endl;
    return 0;
}