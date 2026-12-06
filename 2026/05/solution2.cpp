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

    int ans = 0;
    int visited[10000] = {0};
    int queue[10000];
    int front = 0;
    int rear = 0;

    queue[rear++] = 0;
    visited[0] = 1;

    while (front < rear) {
        int level_end = rear;
        while (front < level_end) {
            int found = 0;
            int curr = queue[front++];
            for (int j=0; j<cmds.size(); j++) {
                int res = button(curr, cmds[j]);
                if (res < 10000 && !visited[res]) {
                    found = 1;
                    queue[rear++] = res;
                    visited[res] = 1;
                    ans += res;
                }
            }
        }
    }

    cout<<ans;

    return 0;
}