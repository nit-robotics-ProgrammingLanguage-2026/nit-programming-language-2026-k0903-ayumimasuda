#include <stdio.h>

#define NUM 10

int main(void)
{
    int data[NUM];

    scanf("%d", &data[0]);
    for (int i = 1; i < NUM; i++) {
        scanf(",%d", &data[i]);
    }

    int max = data[0];
    int min = data[0];

    for (int i = 1; i < NUM; i++) {
        if (data[i] > max) {
            max = data[i];
        }

        if (data[i] < min) {
            min = data[i];
        }
    }

    printf("%d,%d\n", max, min);

    return 0;
}
