#include <iostream>
#include <vector>
using namespace std;

// 七段顯示器 segment 定義
//   0
//  5 1
//   6
//  4 2
//   3
const vector<vector<int>> digitSegments = {
    {0,1,2,3,4,5},      // 0
    {1,2},              // 1
    {0,1,6,4,3},        // 2
    {0,1,6,2,3},        // 3
    {5,6,1,2},          // 4
    {0,5,6,2,3},        // 5
    {0,5,4,3,2,6},      // 6
    {0,1,2},            // 7
    {0,1,2,3,4,5,6},    // 8
    {0,1,2,3,5,6}       // 9
};

bool isOn(int num, int seg) {
    for (int s : digitSegments[num])
        if (s == seg) return true;
    return false;
}

int main() {
    int num;
    cin >> num;
    if (num < 0 || num > 9) {
        cout << "請輸入 0~9 的整數" << endl;
        return 0;
    }

    int width = 7;   // 橫線 ***** + 左右邊界
    int height = 7;  // 直線 ***** + 上下邊界

    if (num == 1) {
        // 1的特殊顯示（五行直劃，無空行）
        for (int row = 0; row < 5; row++) {
            for (int col = 0; col < width; col++) {
                if (col == width-1) cout << "*";
                else cout << " ";
            }
            cout << '\n';
        }
    } else {
        for (int row = 0; row < height; row++) {
            if (num == 3) {
                // 3的特殊顯示（無空行）
                if (row == 0) {
                    for (int col = 0; col < width; col++) {
                        if (col > 0 && col < width-1) cout << "*";
                        else cout << " ";
                    }
                    cout << '\n';
                } else if (row == 1) {
                    for (int col = 0; col < width; col++) {
                        if (col == width-1) cout << "*";
                        else cout << " ";
                    }
                    cout << '\n';
                } else if (row == height/2) {
                    for (int col = 0; col < width; col++) {
                        if (col > 0 && col < width-1) cout << "*";
                        else cout << " ";
                    }
                    cout << '\n';
                } else if (row == height/2+1) {
                    for (int col = 0; col < width; col++) {
                        if (col == width-1) cout << "*";
                        else cout << " ";
                    }
                    cout << '\n';
                } else if (row == height-1) {
                    for (int col = 0; col < width; col++) {
                        if (col > 0 && col < width-1) cout << "*";
                        else cout << " ";
                    }
                    cout << '\n';
                }
            } else {
                // ...existing code...
                for (int col = 0; col < width; col++) {
                    char ch = ' ';
                    // 上橫
                    if (row == 0 && col > 0 && col < width-1 && isOn(num,0)) ch = '*';
                    // 中橫
                    if (row == height/2 && col > 0 && col < width-1 && isOn(num,6)) ch = '*';
                    // 下橫
                    if (row == height-1 && col > 0 && col < width-1 && isOn(num,3)) ch = '*';
                    // 右上直線 (1號五個*)
                    if (col == width-1 && row >= 1 && row <= 5 && isOn(num,1)) {
                        if (num == 1) ch = '*';
                        else if (num == 3 && row == 1) ch = '*';
                        else if (num != 3) ch = '*';
                    }
                    // 右下直線
                    if (col == width-1 && row >= height/2+1 && row <= height-1-1 && isOn(num,2)) {
                        if (num == 3 && row == 5) ch = '*';
                        else if (num != 3) ch = '*';
                    }
                    // 左上直線
                    if (col == 0 && row >= 1 && row <= 5 && row < height/2 && isOn(num,5)) ch = '*';
                    // 左下直線
                    if (col == 0 && row >= height/2+1 && row <= height-1-1 && isOn(num,4)) ch = '*';
                    cout << ch;
                }
                cout << '\n';
            }
        }
    }

    return 0;
}
