#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream inFile("p12_data.txt");
    int x, count = 0;
    while(inFile>>x) {
        if (x<0) {
            count++;
        }
    }
    inFile.close();
    cout<<count<<endl;
    return 0;
}