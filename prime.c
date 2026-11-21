#include <stdio.h>

void primefact(int n){
    for(int i = 2; i<=n; i++){
        while (n%i == 0){
            printf("%d ", i);
            n = n/i;
        }
        }
         if(n>1){
            printf("%d", n);
    }
}
int main(){
    int n;
    printf("Enter the n: ");
    scanf("%d", &n);

    primefact(n);

    return 0;
}