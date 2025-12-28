// Printing n Prime Numbers
import java.util.Scanner;
public class Main{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        int start=2,count=1;
        while(count<=n){//2<=5
            int table_count=0;
            for(int i=1;i<=start;i++){//3<=3
                if(start%i==0){//3%3
                    table_count++;//2
                }
            }
            if(table_count==2){
                System.out.print(start+" ");//2
                count++;
            }
            start++;//3
        }
    }
}