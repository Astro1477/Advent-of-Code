#include <iostream>
#include <fstream>

using namespace std;

int main() {
    int fq[1000] = {};

    ifstream file("input.txt");

    int x;
    while (file >> x) {
        fq[x]++;
    }

    int a = 0, b = 0, c = 0;
    int d, e, f;
    for (int i=0; i<1000; i++) {
        if (fq[i] > a) {
            a = fq[i];
            d = i;
        }
        else if (fq[i] > b) {
            b = fq[i];
            e = i;
        }
        else if (fq[i] > c) {
            c = fq[i];
            f = i;
        }
    }

    cout<<d*e*f;

    return 0;
}