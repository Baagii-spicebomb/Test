#include <stdio.h>
int main(void){
    int N;
    scanf("%d", &N);
    printf("%d %p", N, &N);
    return 0;
}