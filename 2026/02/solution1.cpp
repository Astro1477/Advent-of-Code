#include <iostream>
#include <fstream>

using namespace std;

int main() {
    int pos[26];
    pos['r'-'a'] = 0;
    pos['o'-'a'] = 1;
    pos['y'-'a'] = 2;
    pos['g'-'a'] = 3;
    pos['b'-'a'] = 4;
    pos['v'-'a'] = 5;

    ifstream file("input.txt");

    string s;
    file >> s;

    int curr = 0, ans = 0;

    for (int i=0; i<s.size(); i++) {
        int target = pos[s[i]-'a'];
        if (target > curr) {
            ans += target - curr;
        }
        else {
            ans += 6 - curr + target;
        }
        curr = target;
    }

    cout<<ans;

    return 0;
}