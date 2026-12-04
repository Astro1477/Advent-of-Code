#include <iostream>
#include <vector>
#include <string.h>

using namespace std;

int main() {
    FILE *file = fopen("input.txt", "r");

    int ans = 0;

    char c; char s[1000000];
    int curr_idx = 0;
    vector <int> pos;

    while (fscanf(file, "%c", &c) == 1) {
        if (c == '\n') {continue;}
        s[curr_idx] = c;
        if (c != '?') {pos.push_back(curr_idx);}
        curr_idx++;
    }

    s[curr_idx] = '\0';

    for (int i=1; i<=curr_idx; i++) {
        int mod_res[pos.size()];

        for (int j=0; j<pos.size(); j++) {
            mod_res[j] = pos[j] % i;
        }
            
        int found = 1;

        for (int j=0; j<pos.size(); j++) {
            for (int k=j+1; k<pos.size(); k++) {
                if (mod_res[j] == mod_res[k] && s[pos[j]] != s[pos[k]]) {
                    found = 0;
                    break;
                }
            }
            if (!found) {break;}
        }

        if (found) {
            printf("%s = %d\n", s, i);
            ans+=i;
            break;
        }
    }

    fclose(file);
    return 0;
}