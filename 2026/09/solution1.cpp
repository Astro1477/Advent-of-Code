#include <bits/stdc++.h>

using namespace std;

int main() {
    vector <string> board;

    ifstream file ("input.txt");
    string line;
    while (file >> line) {
        board.push_back(line);
    }

    int l = board.size();
    int w = board[0].size();

    bool found = true;

    while (found) {
        found = false;

        for (int i=0; i<l; i++) {
            for (int j=0; j<w; j++) {
                if (board[i][j] != '.') {continue;}
                
                int left = -1, right = -1, up = -1, down = -1;

                if (j == 0 || board[i][j-1] == '7' || board[i][j-1] == 'J' || board[i][j-1] == '|' || board[i][j-1] == '#') {
                    left = 0;
                }
                if (j == w-1 || board[i][j+1] == 'F' || board[i][j+1] == 'L' || board[i][j+1] == '|' || board[i][j+1] == '#') {
                    right = 0;
                }
                if (i == 0 || board[i-1][j] == 'J' || board[i-1][j] == 'L' || board[i-1][j] == '-' || board[i-1][j] == '#') {
                    up = 0;
                }
                if (i == l-1 || board[i+1][j] == '7' || board[i+1][j] == 'F' || board[i+1][j] == '-' || board[i+1][j] == '#') {
                    down = 0;
                }

                if (j != 0 && (board[i][j-1] == 'L' || board[i][j-1] == 'F' || board[i][j-1] == '-')) {
                    left = 1;
                }
                if (j != w-1 && (board[i][j+1] == '7' || board[i][j+1] == 'J' || board[i][j+1] == '-')) {
                    right = 1;
                }
                if (i != 0 && (board[i-1][j] == '7' || board[i-1][j] == 'F' || board[i-1][j] == '|')) {
                    up = 1;
                }
                if (i != l-1 && (board[i+1][j] == 'L' || board[i+1][j] == 'J' || board[i+1][j] == '|')) {
                    down = 1;
                }

                if ((left == 0 && up == 0) || (right == 1 && down == 1)) {
                    board[i][j] = 'F';
                    found = true;
                }
                else if ((right == 0 && up == 0) || (left == 1 && down == 1)) {
                    board[i][j] = '7';
                    found = true;
                }
                else if ((left == 0 && down == 0) || (right == 1 && up == 1)) {
                    board[i][j] = 'L';
                    found = true;
                }
                else if ((right == 0 && down == 0) || (left == 1 && up == 1)) {
                    board[i][j] = 'J';
                    found = true;
                }
                else if ((left == 0 && right == 0) || (up == 1 && down == 1)) {
                    board[i][j] = '|';
                    found = true;
                }
                else if ((up == 0 && down == 0) || (left == 1 && right == 1)) {
                    board[i][j] = '-';
                    found = true;
                }
            }
        }
    }

    map <char, int> basecost = {
        {'|', 2},
        {'-', 3},
        {'F', 5},
        {'7', 7},
        {'L', 11},
        {'J', 13}
    };

    long long totalcost = 0;

    for (int i=0; i<l; i++) {
        for (int j=0; j<w; j++) {
            if (board[i][j] == '.') {continue;}

            totalcost += basecost[board[i][j]] * (1 + i + j*1000);
        }
    }
    
    cout<<totalcost;

    return 0;
}