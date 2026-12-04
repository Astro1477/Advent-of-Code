#include <iostream>
#include <string.h>

using namespace std;

int main() {
    int pos[26];
    pos['r'-'a'] = 0;
    pos['o'-'a'] = 1;
    pos['y'-'a'] = 2;
    pos['g'-'a'] = 3;
    pos['b'-'a'] = 4;
    pos['v'-'a'] = 5;

    FILE *file = fopen("input.txt", "r");
    char s[1000]; fscanf(file, "%s", s);

    int curr = 0, ans = 0;

    for (int i=0; i<strlen(s); i++) {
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

    fclose(file);
    return 0;
}