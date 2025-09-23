#include <iostream>
#include <string>
using namespace std;

int main() {
    string num;
    cin >> num;  // 輸入五位數字（用字串讀取方便逐位處理）

    for (char c : num) {
        int count = c - '0';  // 轉成整數
        for (int i = 0; i < count; i++) {
            cout << "*";
        }
        cout << endl;  // 換行
    }

    return 0;
}
