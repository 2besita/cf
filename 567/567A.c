#include <stdio.h>

#define MAX(x, y) ((x) > (y) ? (x) : (y))
#define MIN(x, y) ((x) < (y) ? (x) : (y))
#define ABS(x)    ((x) >= 0  ? (x) : -(x))

int main(void) {
    int n = 0;
    scanf(" %d", &n);

    int x[n];
    for (int i=0; i<n; ++i) scanf(" %d", &x[i]);

    int max[n];
    for (int i = 0; i < n; ++i) {
        int f  = (x[i] - x[0]);
        int l  = (x[n-1] - x[i]);
        max[i] = MAX(f, l);
    }

    int min[n];
    int abs[n];
    for (int i = 0; i < n; ++i) {

        if (x[i] == x[0]) {
            min[i] = (x[i+1] - x[i]);
        } else if (x[i] == x[n-1]) {
            min[i] = (x[i] - x[i-1]);
        } else {
            int b  = (x[i] - x[i-1]);
            int a  = (x[i+1] - x[i]);
            min[i] = MIN(b, a);
        }

        abs[i] = ABS(min[i]);
    }

    for (int i=0; i<n; ++i) printf(" %d %d\n", abs[i], max[i]);

    return 0;
}
