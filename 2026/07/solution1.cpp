#include <bits/stdc++.h>

using namespace std;

struct Node {
    int op;
    string node1;
    string node2;
    int x;
    int y;
};

map <string, struct Node> dict;
map <string, pair <int, int>> saved;

pair <int, int> doOp(string node) {
    if (saved.count(node)) {
        return saved[node];
    }

    if (dict[node].op == 1) {
        saved[node] = {(doOp(dict[node].node1).first + doOp(dict[node].node2).first) / 2, (doOp(dict[node].node1).second + doOp(dict[node].node2).second) / 2};
        return saved[node];
    }
    else if (dict[node].op == 2) {
        saved[node] = {dict[node].x, dict[node].y};
        return saved[node];
    }
    else {
        saved[node] = {doOp(dict[node].node1).first + dict[node].x, doOp(dict[node].node1).second + dict[node].y};
        return saved[node];
    }
}

int main() {
    ifstream file("input.txt");

    string line;
    while (getline(file, line)) {
        stringstream ss1(line);
        string node1, isword, op;
        ss1 >> node1 >> isword >> op;
        if (op == "between") {
            string node2, andword, node3;
            ss1 >> node2 >> andword >> node3;
            dict[node1] = {1, node2, node3, 0, 0};
        }
        else if (op == "at") {
            int posx, posy; char comma;
            ss1 >> posx >> comma >> posy;
            dict[node1] = {2, "", "", posx, posy};
        }
        else {
            stringstream ss2(op);
            int posx, posy; char comma; string fromword, node2;
            ss2 >> posx >> comma >> posy;
            ss1 >> fromword >> node2;
            dict[node1] = {3, node2, "", posx, posy};
        }
    }

    pair <int, int> res = doOp("SHOVEL");
    cout<<res.first<<","<<res.second;

    return 0;
}