#include <iostream>
using namespace std;

int main() {
    int choice;
    const int layers = 5; // 五層
    cin >> choice;

    if (choice == 1) {
        // 空心正三角形（五層）
        for (int i = 1; i <= layers; ++i) {
            // 前置空格，使三角形置中
            for (int s = 0; s < layers - i; ++s) cout << ' ';

            if (i == 1) {
                cout << '*' ;                 // 第一行只有一個 '*'
            } else if (i == layers) {
                // 最底行全部星號（2*layers - 1 個）
                for (int k = 0; k < 2*layers - 1; ++k) cout << '*';
            } else {
                cout << '*';                  // 行首星號
                int innerSpaces = 2*i - 3;    // 行內空格數
                for (int k = 0; k < innerSpaces; ++k) cout << ' ';
                cout << '*';                  // 行尾星號
            }
            cout << '\n';
        }
    } else if (choice == 2) {
        // 實心正三角形（五層）
        for (int i = 1; i <= layers; ++i) {
            for (int s = 0; s < layers - i; ++s) cout << ' ';
            for (int k = 0; k < 2*i - 1; ++k) cout << '*';
            cout << '\n';
        }
    } else if (choice == 3) {
        // 實心倒三角形（五層）
        for (int i = layers; i >= 1; --i) {
            for (int s = 0; s < layers - i; ++s) cout << ' ';
            for (int k = 0; k < 2*i - 1; ++k) cout << '*';
            cout << '\n';
        }
    } else {
        cout << "請輸入 1（空心三角）、2（實心三角）、或 3（實心倒三角）其中一個。\n";
    }

    return 0;
}
