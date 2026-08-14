// 5. 반복문 - for문
#include <stdio.h>
int main(int argc, char const *argv[]){
    // 구구단 출력하기
    // 2 * 1 = 2 ... 2 * 9 = 18
    // ...
    // 9 * 1 = 9 ... 9 * 9 = 81
    // for (int i = 2; i < 10; i++){
    //     for (int j = 1; j < 10; j++){
    //         printf("%d * %d = %d\n", i, j, i*j);
    //     }
    // }

    // 각 자릿수의 합 출력
    // 12345 -> 15 출력
    // int num, sum = 0;
    // printf("숫자 입력 => ");
    // scanf("%d", &num);
    // for (; num > 0; num /= 10){
    //     sum += num % 10;
    // }
    // printf("%d\n", sum);

    // 별표 삼각형 출력1
    // *
    // **
    // ***
    // ****
    // *****
    // for (int i = 1; i <= 5; i++){
    //     for (int j = 1; j <= i; j++){
    //     printf("*");
    //     }
    //     printf("\n");
    // }

    // 별표 삼각형 출력2
    // for (int i = 5; i >= 1; i--){
    //     for (int j = 1; j <= i; j++){
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // 별표 삼각형 출력3
    for (int i = 1; i <= 5; i++){
        for (int j = 5-i; j >= 1; j--){
            printf(" ");
        }
        for (int j = 1; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }

    // 정삼각형 출력
    

    return 0;
}