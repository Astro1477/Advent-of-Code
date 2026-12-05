#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream file("input.txt");

    vector <string> grid;

    string line;
    while (file >> line) {
        grid.push_back(line);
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

    return 0;
}