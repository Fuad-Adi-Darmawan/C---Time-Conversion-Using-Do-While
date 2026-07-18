#include <stdio.h>

int main() {
    int j = 1, m, d;
    do {
        m = j * 60;
        d = m * 60;
        printf("%d Jam %d Menit  %d Detik\n", j, m, d);
        j += 1;
    } while (j <= 10);

    return 0;
}
