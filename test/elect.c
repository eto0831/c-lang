#include <stdio.h>
#include <math.h>

int main(void)
{
    // R1～R3, E1～E3の値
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
    printf("E1は%f, E2は%f, E3は%f\n", E1, E2, E3);

    // 回路①
    double R23 = (R2 * R3) / (R2 + R3);  // R2, R3の合成抵抗(和分の積)
    double I11 = E1 / (R1 + R23);        // 回路①全体の電流（オームの法則）(起電圧/(R0=R1+合成抵抗R2とR3))
    double I12 = I11 * (R3 / (R2 + R3)); // 分流公式で求めたR2側の電流（反対側R3を分子に置く）
    double I13 = I11 * (R2 / (R2 + R3)); // 分流公式で求めたR3側の電流（反対側R2を分子に置く）

    // 回路②
    double R13 = (R1 * R3) / (R1 + R3);  // R1, R3の合成抵抗(和分の積)
    double I22 = E2 / (R2 + R13);        // 回路②全体の電流（オームの法則）(起電圧/(R0=R2+合成抵抗R1とR3))
    double I21 = I22 * (R3 / (R1 + R3)); // 分流公式で求めたR1側の電流（反対側R3を分子に置く）
    double I23 = I22 * (R1 / (R1 + R3)); // 分流公式で求めたR3側の電流（反対側R1を分子に置く）

    // 回路③
    double R12 = (R1 * R2) / (R1 + R2);  // R1, R2の合成抵抗(和分の積)
    double I33 = E3 / (R3 + R12);        // 回路③全体の電流（オームの法則）(起電圧/(R0=R3+合成抵抗R1とR2))
    double I31 = I33 * (R2 / (R1 + R2)); // 分流公式で求めたR1側の電流（反対側R2を分子に置く）
    double I32 = I33 * (R1 / (R1 + R2)); // 分流公式で求めたR2側の電流（反対側R1を分子に置く）

    // 各電源が作る電流を重ね合わせて、最終的な電流を求める
    // 基準方向（上向き）と逆向きの電流はマイナスとして加算する
    double I1 = I11 + (-I21) + (-I31);
    double I2 = -I12 + I22 + (-I32);
    double I3 = -I13 + (-I23) + I33;

    // 正負判定
    char C1 = I1 >= 0 ? '+' : '-';
    char C2 = I2 >= 0 ? '+' : '-';
    char C3 = I3 >= 0 ? '+' : '-';
    double check = I1 + I2 + I3;

    printf("%sは%fアンペア, 向きは%cです。\n", "I1", fabs(I1), C1);
    printf("%sは%fアンペア, 向きは%cです。\n", "I2", fabs(I2), C2);
    printf("%sは%fアンペア, 向きは%cです。\n", "I3", fabs(I3), C3);
    printf("I1,I2,I3の合計値は%fです。\n", check);

    return 0;
}