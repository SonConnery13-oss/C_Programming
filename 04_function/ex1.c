// 1. 함수 - 기본
#include <stdio.h>
#include <ctype.h>
#include "myheader.h"

int main(int argc, char const *argv[]){
    // 사칙연산 함수 작성

    printf("%d\n", add(5, 2));  
    printf("%d\n", sub(5, 2));
    printf("%d\n", mul(5, 2));
    printf("%.1f\n", add(5, 2));    // 2.5

    // 입력 문자가 알파벳인지, 숫자인지 판별
    char c;
    printf("문자 입력 -> ");
    scanf("%c", &c);

    // is_alpha(char c) : 알파벳이면 1, 아니면 0
    // is_number(char c) : 숫자이면 1, 아니면 0
    // 그 외는 기타문자
    // if (is_alpha(c)) printf("알파벳\n");
    // else if (is_number(c)) printf("숫자\n");
    // else printf("기타문자\n");

    if (isalpha(c)) printf("알파벳\n");
    else if (is_number(c)) printf("숫자\n");
    else ("기타문자\n");
    
    return 0;
}
int add(int num1, int num2){
    return num1 + num2;
}
int sub(int num1, int num2){
    return num1 - num2;
}
int mul(int num1, int num2){
    return num1 * num2;
}
double div(int num1, int num2){
    return num1 / num2;
}

int is_alpha(char str){
    if ((str >= 'A' && str <= 'Z') || (str >= 'a' && str >= 'z'))
        return 1;
    return 0;
}
int is_number(char num1){
    if (num1 >= '0' && num1 <= '9')
        return 1;
    return 0;
}