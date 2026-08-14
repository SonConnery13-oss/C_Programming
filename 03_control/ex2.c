// 2. 조건문 - switch~case문
#include <stdio.h>

int main(int argc, char const *argv[]){
    // 90점 이상이면 'A', 80점 이상이면 'B', 70점 이상이면 'C', 60점 이상이면 'D', 60점 미만이면 'F'
    int score = 90;
    char grade;

    switch(score / 10){
        case 10:
        case 9:
            grade = 'A';
            break;
        case 8:
            grade = 'B';
            break;
        case 7:
            grade = 'C';
            break;
        case 6:
            grade = 'D';
            break;
        default:
            grade = 'F';
    }
    printf("%c\n", grade);

    return 0;
}
