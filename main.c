#include <stdio.h>

int main(void)
{
    int input;
    if (scanf("%d", &input) != 1) return 0;

    FILE *fp = fopen("sample.csv", "r");
    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    double no, d1, d2;
    double out = 0.0;
    int found = 0;

    while (fscanf(fp, "%lf,%lf,%lf", &no, &d1, &d2) == 3) {
        if ((int)no == input) {
            out = d1;
            found = 1;
            break;
        }
    }

    if (found) {
        printf("%.2f\n", out);
    } else {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}
