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

    int fq[10000] = {0};
    int found = 0;

    fq[0] = 1;

    do {
        found = 0;
        for (int i=0; i<cmds.size(); i++) {
            for (int j=0; j<10000; j++) {
                if (fq[j]) {
                    int newval = button(j, cmds[i]);
                    if (newval < 10000 && !fq[newval]) {
                        fq[newval] = 1;
                        found = 1;
                    }
                }
            }
        }
    } while (found);

    int ans = 0;
    for (int i=0; i<10000; i++) {
        if (fq[i]) {
            ans+=i;
        }
    }

    cout<<ans;

    return 0;
}