// 1. 조건문 - if문
#include <stdio.h>

int main(int argc, char const *argv[]){
    int n = 3;

    if (n>1 && n<5){
        printf("출력됨\n");
    }

    if (n%2==0){
        printf("짝수\n");
    }else{
        printf("홀수\n");
    }

    int a = 10, b = 20;
    // a > b: a, a < b: b, a == b : 같은 값입니다
    if (a>b)
        printf("%d\n", a);
    else if (a<b)
        printf("%d\n", b);
    else
        printf("같은 값");
    
    // 90점 이상이면 'A', 80점 이상이면 'B', 70점 이상이면 'C', 60점 이상이면 'D', 60점 미만이면 'F'
    int score = 90;
    char grade;
    if (score >= 90 && score <= 100)
        grade = 'A';
    else if (score >= 80)
        grade = 'B';
    else if (score >= 70)
        grade = 'C';
    else if (score >= 60)
        grade = 'D';
    else
        grade = 'F';
    printf("%c\n", grade);

    // 사칙 연산
    char op;
    int op1, op2, result;
    scanf("%d %c %d", &op1, &op, &op2);

    switch(op){
        case '+':
            result = op1 + op2;
            break;
        case '-':
            result = op1 - op2;
            break;
        case '*':
            result = op1 * op2;
            break;
        case '/':
            if (op2 != 0)
                result = op1 / op2;
            else
                printf("0으로 나눌 수 없음\n");
                result = 0;
            break;
        default:
            result = op1 % op2;
    }
    printf("%d %c %d = %d\n", op1, op, op2, result);

    // 메뉴 선택
    int menu;

    printf("1. 라면\n");
    printf("2. 치킨\n");
    printf("3. 비빔면\n");
    printf("4. 스시\n");
    scanf("%d", &menu);
    


    return 0;
}
