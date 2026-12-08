#include <bits/stdc++.h>

using namespace std;

int main() {
    ifstream file("input.txt");
    
    string garbage, seed;
    file >> garbage >> seed;

    int start, length;
    file >> garbage >> garbage >> start >> garbage >> garbage >> length;

    int pos = 0;
    int it = 1;

    string copied = seed, copies = seed;

    while (copies.size() < start + length) {
        for (int i=pos+it-1; i>=pos; i--) {
            copies += copied[i];
        }
        copied = copies;
        pos++; it++;
    }

    for (int i=start-1; i<start + length - 1; i++) {
        cout<<copies[i];
    }

    return 0;
}