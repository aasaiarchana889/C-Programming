#include<stdio.h>
int main()
{
    int num;
    
    scanf("%d",&num);
    
    if(num % 2 == 0){
        
        printf("%d is a even",num);
    }
    else{
        
        printf("%d is an odd",num);
    }
    return 0;
}