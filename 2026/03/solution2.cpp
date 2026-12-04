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
                for (int l=0; l<=j; l++) {
                    if (
                        grid[i][j] == '#' &&

                        i+l < grid.size() &&
                        grid[i+l][k] == '#' &&
                        
                        i+k-j < grid.size() &&
                        j-l >= 0 &&
                        grid[i+k-j][j-l] == '#' &&

                        i+k-j+l < grid.size() &&
                        k-l >= 0 &&
                        grid[i+k-j+l][k-l] == '#'
                    )
                    {
                        ans++;
                    }
                }
            }
        }
    }

    cout<<ans;

    fclose(file);
    return 0;
}