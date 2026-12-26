#include <bits/stdc++.h>

using namespace std;

vector <vector<string>> mazes;

int bfs(int i, int j, int k) {
    vector <vector <bool>> visited (mazes[i].size(), vector<bool> (mazes[i][j].size(), false));
    vector <vector <int>> dist (mazes[i].size(), vector<int> (mazes[i][j].size(), 0));

    queue <pair<int, int>> q;
    q.push({j, k});
    visited[j][k] = true;

    while (true) {
        j = q.front().first;
        k = q.front().second;

        if (mazes[i][j][k] == 'S') {return dist[j][k];}

        if ((mazes[i][j][k-1] == '.' || mazes[i][j][k-1] == 'S') && !visited[j][k-1]) {
            q.push({j, k-1});
            visited[j][k-1] = true;
            dist[j][k-1] = dist[j][k] + 1;
        }
        if ((mazes[i][j][k+1] == '.' || mazes[i][j][k+1] == 'S') && !visited[j][k+1]) {
            q.push({j, k+1});
            visited[j][k+1] = true;
            dist[j][k+1] = dist[j][k] + 1;
        }
        if ((mazes[i][j-1][k] == '.' || mazes[i][j-1][k] == 'S') && !visited[j-1][k]) {
            q.push({j-1, k});
            visited[j-1][k] = true;
            dist[j-1][k] = dist[j][k] + 1;
        }
        if ((mazes[i][j+1][k] == '.' || mazes[i][j+1][k] == 'S') && !visited[j+1][k]) {
            q.push({j+1, k});
            visited[j+1][k] = true;
            dist[j+1][k] = dist[j][k] + 1;
        }

        q.pop();
    }
}

bool checkend(string line) {
    for (int i=0; i<line.size(); i++) {
        if (line[i] != '#') {
            return false;
        }
    }
    return true;
}

int main() {
    ifstream file ("input.txt");
    vector <string> maze;
    string line;
    while (file >> line) {
        maze.push_back(line);
        if (maze.size() > 1 && checkend(line)) {
            mazes.push_back(maze);
            maze.clear();
        }
    }

    long long ans = 1;

    for (int i=0; i<mazes.size(); i++) {
        int currans = 0;
        for (int j=0; j<mazes[i].size(); j++) {
            for (int k=0; k<mazes[i][j].size(); k++) {
                if (mazes[i][j][k] == '@') {
                    currans += bfs(i, j, k);
                }
            }
        }
        ans *= currans;
    }

    cout<<ans;

    return 0;
}