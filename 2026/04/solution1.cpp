#include <iostream>
#include <vector>
#include <string.h>

using namespace std;

int main() {
    FILE *file = fopen("input.txt", "r");

    int ans = 0;

    char s[20];
    while (fscanf(file, "%s", s) == 1) {
        vector <int> pos;
        for (int i=0; i<strlen(s); i++) {
            if (s[i] != '?') {
                pos.push_back(i);
            }
        }
        for (int i=1; i<=strlen(s); i++) {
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
    }

    cout<<"Total: "<<ans;

    fclose(file);
    return 0;
}