#include <stdio.h>
int nfact(int n){
    int nfact = 1;
    for(int i = 1; i<= n; i++){
        nfact = nfact*i;
    }
    return nfact;
}
int rfact(int r){
    int rfact = 1;
    for(int i = 1; i<=r; i++){
        rfact = rfact*i;
    }
    return rfact;
}
int nrfact(int n, int r){
    int nrfact = 1;
    for(int i = 1; i<=n-r; i++){
        nrfact = nrfact*i;dd
    }
    return nrfact;
}
int main(){
    int n, r;
    printf("Enter the valur of n: ");
    scanf("%d", &n);
    printf("Enter the value of r: ");
    scanf("%d", &r);

    int nf = nfact(n);
    int rf = rfact(r);
    int nrf = nrfact(n, r);

    int ncr = (nf/(rf*nrf));
    printf("The factorial is: %d\n", ncr);

    return 0;
}