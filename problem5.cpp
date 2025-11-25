#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream file_a("p5_a.txt"), file_b("p5_b.txt");

    int x, count = 0;
    while (file_a >> x) {
        count++;
    }
    while (file_b >> x) {
        count++;
    }
    file_a.close();
    file_b.close();
    cout << count << endl;
    return 0;
}