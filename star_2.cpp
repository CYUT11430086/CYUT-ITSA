#include <iostream>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n; // 使用空白鍵區隔輸入 m 和 n
    for (int i = 0; i < n; i++) { // 外層迴圈改為 n 次，表示 n 行
        for (int j = 0; j < m; j++) { // 內層迴圈改為 m 次，表示 m 列
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}