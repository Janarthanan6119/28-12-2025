// Printing n Prime Numbers
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int start=2,count=1;
    while(count<=n){//1<=5
        int table_count=0;
        for(int j=1;j<=start;j++){//2<=2
            if(start%j==0){
                table_count++;
            }
        }
        if(table_count==2){
            printf("%d ",start);
            count++;
        }
        start++;
    }
}