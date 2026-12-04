#include <iostream>

using namespace std;

int main() {
    int fq[1000] = {};

    FILE *file =  fopen("input.txt", "r");
    int x;
    while (fscanf(file, "%d", &x) == 1) {
        fq[x]++;
    }
    int a = 0, b = 0, c = 0;
    int d, e, f;
    for (int i=0; i<1000; i++) {
        if ((fq[i] < a && fq[i] > 0) || a == 0) {
            a = fq[i];
            d = i;
        }
        else if ((fq[i] < b && fq[i] > 0) || b == 0) {
            b = fq[i];
            e = i;
        }
        else if ((fq[i] < c && fq[i] > 0) || c == 0) {
            c = fq[i];
            f = i;
        }
    }

    cout<<d<<" x "<<e<<" x "<<f<<" = "<<d*e*f;

    fclose(file);
    return 0;
}