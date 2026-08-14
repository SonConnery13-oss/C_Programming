// 3. 함수 - 재귀함수
#include <stdio.h>

int factorial(int n);
int fibo1(int n);
int gcd(int a, int b);

int main(int argc, char const *argv[]){
    // 팩토리얼
    int n = 5;
    printf("factorial: %d\n", factorial(n));

    // 피보나치 수열
    printf("fibo1: %d\n", fibo1(n));  // 0 1 1 2 3 5 -> 5

    // 최대공약수   (유클라드 호제법)
    printf("GCD: %d\n", gcd(72, 30));  // 6

    
    return 0;
}

// 0! = 1, 1! = 1
// n! = n * (n - 1)!
int factorial(int n){
    if (n<=1) return 1; // 종료 조건
    return n * factorial(n-1);  // 재귀 호출
}

// f(0) = 0, f(1) = 1
// f(n) = f(n-1) + f(n-2)
int fibo1(int n){
    if (n<=1) return n;
    return fibo1(n-1) + fibo1(n-2);
}

// 0 1 1 2 3 5 8
int fibo2(int n){
    if (n<=1) return n;
    int prev = 0, curr = 1, next;
    for (int i = 2; i <= n; i++){
        next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}

int gcd(int a, int b){
    if (b==0) return a;
    return gcd(b, a%b); // gcd(72, 30%72)
}