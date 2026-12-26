#include <bits/stdc++.h>

using namespace std;

long long acc = 2026;

int main() {
    ifstream file ("input.txt");

    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        vector<string> sp;
        string input;

        while (ss >> input) {
            sp.push_back(input);
        }

        if (sp.size() == 9) {
            if ((sp[7] == "<" && stoll(sp[8]) <= acc) || (sp[7] == ">" && stoll(sp[8]) >= acc)) {
                continue;
            }
        }

        if (sp[2] == "acc") {
            if (sp[3] == "+") {
                acc += stoll(sp[4]);
            }
            else {
                acc -= stoll(sp[4]);
            }
        }
        else {
            if (sp[3] == "+") {
                acc += stoll(sp[2]);
            }
            else {
                acc = stoll(sp[2]) - acc;
            }
        }
    }

    cout<<acc;

    return 0;
}