#include<stdio.h>
int Add_of_3_num(int a,int b,int c){
    
    int result = a+b+c;
     return result;
}
int main(){
    int funresult = Add_of_3_num(10,20,30);
    printf("%d",funresult);
}
