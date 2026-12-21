#include <stdio.h>

#define MIN_INPUT 1
#define MAX_INPUT 10

/* 渡された値を累計に足して，その時点の累計を返す */
int add_to_total(int value)
{
    /* static 変数 total は最初に一度だけ 0 で初期化され，
       関数が終わっても値が残るので，呼び出すたびに累計が増えていく */
    static int total = 0;

    total += value;
    return total;
}

int main(void)
{
    int input_number;
    int latest_total = 0;

    scanf("%d", &input_number);

    /* 1 から 10 の範囲外なら NG を表示して終了する */
    if (input_number < MIN_INPUT || input_number > MAX_INPUT) {
        printf("NG");
        return 0;
    }

    /* 2, 4, 6, ... と偶数を n 個足していく（結果は n * (n + 1)） */
    for (int count = 1; count <= input_number; count++) {
        latest_total = add_to_total(count * 2);
    }

    printf("%d", latest_total);
    return 0;
}