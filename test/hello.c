#include <stdio.h>

int main(void)
{
    char name[100];
    int age;

    printf("名前を入力: ");
    scanf("%s", name);

    printf("年齢を入力: ");
    scanf("%d", &age);

    printf("%sさんは%d歳です\n", name, age);

    return 0;
}