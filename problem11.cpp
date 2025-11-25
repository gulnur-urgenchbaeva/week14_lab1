#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ofstream outFile("p11_report.txt");
    string line;
    cout<<"Enter text: ";
    getline(cin,line);
    outFile<<line<<endl;
    return 0;
}