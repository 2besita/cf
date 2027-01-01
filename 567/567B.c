#include <stdio.h>

int main(void)
{
    int n = 0;
    scanf(" %d", &n);

    int  i[n];
    int  c = 0;
    int  m = 0;
    char o[n];

    for (int j = 0; j < n; ++j) {
        scanf(" %c %d", &o[j], &i[j]);

        if (o[j] == '+') {
            ++c;
            if (c > m) m = c;
        } else if (o[j] == '-') {
            int b = 0;

            for (int k = j - 1; k >= 0; --k) {
                if (i[k] == i[j]) {
                    if (o[k] == '+') b = 1;
                    break;
                }
            }

            if (b == 1) { --c; } else { ++m; }
        }
    }

    printf("%d", m);
    return  0;
}
