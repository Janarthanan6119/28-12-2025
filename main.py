#Printing n Prime Numbers
n = int(input())
count=1 , start=2
while(count<=n):
    table_count=0
    for i in range(1,start+1):
        if(start%i==0):
            table_count+=1
    if(table_count==2):
        print(start,end=' ')
        count+=1
    start+=1