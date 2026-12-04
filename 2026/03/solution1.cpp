#include <iostream>
#include <vector>
#include <string.h>

using namespace std;

int main() {
    FILE *file = fopen("input.txt", "r");

    vector <vector <char>> grid;

    char line[1000];
    while (fscanf(file, "%s", line) == 1) {
        vector <char> row;
        for (int i=0; i<strlen(line); i++) {
            row.push_back(line[i]);
        }
        grid.push_back(row);
    }

    int ans = 0;

    for (int i=0; i<grid.size()-1; i++) {
        for (int j=0; j<grid[0].size()-1; j++) {
            for (int k=j+1; k<grid[0].size(); k++) {
                if (grid[i][j] == '#' && grid[i][k] == '#' && i+k-j < grid.size() && grid[i+k-j][j] == '#' && grid[i+k-j][k] == '#') {
                    ans++;
                }
            }
        }
    }

    cout<<ans;

    fclose(file);
    return 0;
}