#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

int button(int curr, string op) {
    if (op == "[oct]") {
        int oct = 0, place = 1;
        while (curr != 0) {
            oct += (curr % 8) * place;
            curr = curr/8;
            place *= 10;
        }
        return oct;
    }
    if  (op == "[bksp]") {
        return curr / 10;
    }
    if (op[1] == '*') {
        return curr * (op[2] - '0');
    }
    if (op[1] == '/') {
        return curr / (op[2] - '0');
    }
    if (op[2] == '-') {
        string num = to_string(curr);
        for (int i=0; i<num.size(); i++) {
            if (num[i] == op[1]) {
                num[i] = op[4];
            }
        }
        return stoi(num);
    }
    else {
        string num = to_string(curr);
        num += op[1];
        return stoi(num);
    }
}

int main() {
    ifstream file("input.txt");

    vector <string> cmds;

    string word;
    while (file >> word) {
        cmds.push_back(word);
    }

    cmds.push_back("X");
    cmds.push_back("X");

    int fq[1000] = {0};

    for (int i=0; i<cmds.size(); i++) {
        for (int j=0; j<cmds.size(); j++) {
            for (int k=0; k<cmds.size(); k++) {
                int curr = 0;
                curr = button(curr, cmds[i]);
                curr = button(curr, cmds[j]);
                curr = button(curr, cmds[k]);
                fq[curr] = 1;
            }
        }
    }

    int ans = 0;
    for (int i=0; i<1000; i++) {
        if (fq[i]) {
            ans+=i;
        }
    }

    cout<<ans;

    return 0;
}