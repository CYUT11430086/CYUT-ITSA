#include <iostream>
#include <string>
using namespace std;

int main() {
    string num;
    cin >> num;
    for(char c : num) {
        cout << c << endl;
    }
    return 0;
}
