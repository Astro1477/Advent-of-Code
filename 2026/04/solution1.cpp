#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main() {
    ifstream file("input.txt");

    int ans = 0;

    string s;
    while (file >> s) {
        vector <int> pos;
        for (int i=0; i<s.size(); i++) {
            if (s[i] != '?') {
                pos.push_back(i);
            }
        }

        for (int i=1; i<=s.size(); i++) {
            int found = 1;
            vector <int> seen(s.size(), -1);
            
            for (int j=0; j<pos.size(); j++) {
                if (seen[pos[j] % i] != -1 && s[seen[pos[j] % i]] != s[pos[j]]) {
                    found = 0;
                    break;
                }
                seen[pos[j] % i] = pos[j];
            }
            if (found) {
                ans+=i;
                break;
            }
        }
    }

    cout<<ans;

    return 0;
}