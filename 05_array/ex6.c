// 6. 2차원 문자 배열
#include <stdio.h>
#include <string.h>

void print_sort1(int num[], int n);
void bubble_sort1(int num[], int n);

void print_sort2(char name[][20], int n);
void bubble_sort2(char name[][20], int n);

int main(int argc, char const *argv[]){
    char fruits[3][7] = {"apple", "banana", "kiwi"};

    for (int i = 0; i < 3; i++){
        puts(fruits[i]);
    }

    // 오늘의 급식 메뉴(밥, 국, 반찬, 디저트)
    // char menu[4][100];

    // printf("<오늘의 급식 메뉴 입력 >\n");
    // for(int i = 0; i < 4; i++){
    //     // fgets() 함수 이용
    //     fgets(menu[i], sizeof(menu[i]), stdin);
    //     menu[i][strcspn(menu[i], "\n")] = '\0';

    // }
    // puts("< 오늘의 메뉴 >");
    // for (int i = 0; i < 4; i++)
    //     puts(menu[i]);

    // 일주일치 급식 메뉴 (3차원 배열)
    
    // 버블 정렬
    int n = 5;
    int num[5] = {5, 4, 1, 3, 2};
    bubble_sort1(num, 5);

    return 0;

    // 문자열 정렬
    char name[4][20] = {"홍길동", "홍길서", "홍길남", "홍길북"};
    bubble_sort2(name, 4);
    print_sort2(name, 4);
}

void print_sort2(char name[][20], int n){
    for (int i = 0; i < n; i++)
        puts(name[i]);
}

void print_sort1(int num[], int n){
    for (int i = 0; i < n; i++)
        printf("%d\n", num[i]);
}

void bubble_sort2(char name[][20], int n){
    for (int i = 0; i < n - 1; i++){
        char temp[20] = {0};
        for (int j = 0; j < n - 1; j++){
            if (strcmp(name[j], name[j + 1]) > 0){
                strcpy(temp, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], temp);
            }
        }
        printf("===%d회전===\n", i + 1);
        print_sort2(name, n);
    }
}

void bubble_sort1(int num[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1; j++){
            if (num[j] > num[j + 1]){
                int temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
        printf("===%d회전===\n", i + 1);
        print_sort1(num, 5);
    }
}