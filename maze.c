#include<stdio.h>
int maze(int cr, int cc, int er, int ec){
    int rightWays = 0;
    int downWays = 0;
    if(cr==er && cc==ec) return 1;
    if(cr==er){
        rightWays += maze(cr,cc+1,er,ec);
 
    }
    if(cc==ec){
        downWays += maze(cr+1,cc,er,ec);
    }
    if(cr<er && cc<ec){
        rightWays += maze(cr,cc+1,er,ec);
        downWays += maze(cr+1,cc,er,ec);
    }
    int totoalWays = rightWays + downWays;
    return totoalWays;
}
int main(){
    int n,m;
    printf("Enter no. of rows of the maze: ");
    scanf("%d",&n);
    printf("Enter no. of columns of the maze: ");
    scanf("%d", &m);
    int noOfWays = maze(1,1,n,m);
    printf("%d", noOfWays);
    return 0;
}