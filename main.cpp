// Printing n Prime Numbers
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;//5
    int start=2,count=1;
    while(count<=n){//1<=5
        int table_count=0;
        for(int i=1;i<=start;i++){//2
            if(start%i==0){//2%2
                table_count++;//2
            }
        }
        if(table_count==2){
            cout<<start<<" ";
            count++;
        }
        start++;
    }
}