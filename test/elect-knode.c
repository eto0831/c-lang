#include <stdio.h>
#include <math.h>

int main(void)
{
    double R1, R2, R3, E1, E2, E3;

    printf("R1は何オームですか?\n");
    scanf("%lf", &R1);

    printf("R2は何オームですか?\n");
    scanf("%lf", &R2);

    printf("R3は何オームですか?\n");
    scanf("%lf", &R3);

    printf("E1は何ボルトですか?\n");
    scanf("%lf", &E1);

    printf("E2は何ボルトですか?\n");
    scanf("%lf", &E2);

    printf("E3は何ボルトですか?\n");
    scanf("%lf", &E3);

    printf("確認用\nR1は%f, R2は%f, R3は%f\n", R1, R2, R3);
    printf("確認用\nE1は%f, E2は%f, E3は%f\n", E1, E2, E3);

    double V = (E1 / R1 + E2 / R2 + E3 / R3) / (1.0 / R1 + 1.0 / R2 + 1.0 / R3);

    double I1 = (E1 - V) / R1;
    double I2 = (E2 - V) / R2;
    double I3 = (E3 - V) / R3;

    char C1 = I1 >= 0 ? '+' : '-';
    char C2 = I2 >= 0 ? '+' : '-';
    char C3 = I3 >= 0 ? '+' : '-';

    double check = I1 + I2 + I3;

    printf("共通電圧Vは%fボルトです。\n", V);
    printf("I1は%fアンペア, 向きは%cです。\n", fabs(I1), C1);
    printf("I2は%fアンペア, 向きは%cです。\n", fabs(I2), C2);
    printf("I3は%fアンペア, 向きは%cです。\n", fabs(I3), C3);
    printf("I1,I2,I3の合計値は%fです。\n", check);

    return 0;
}