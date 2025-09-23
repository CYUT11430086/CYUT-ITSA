#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    // 建立字典
    map<string, string> dict;
    dict["dog"] = "狗";
    dict["cat"] = "貓";
    dict["duck"] = "鴨";
    dict["cow"] = "牛";
    dict["fox"] = "狐";

    // 建立中文->英文的對照
    map<string, string> dict_cn;
    for (auto &pair : dict) {
        dict_cn[pair.second] = pair.first;
    }

    string input;
    cin >> input;

    // 判斷是英文還是中文
    if (dict.find(input) != dict.end()) {
        cout << dict[input] << endl;   // 英文 -> 中文
    } else if (dict_cn.find(input) != dict_cn.end()) {
        cout << dict_cn[input] << endl; // 中文 -> 英文
    } else {
        cout << "查無此字" << endl;    // 如果字典裡沒有
    }

    return 0;
}
