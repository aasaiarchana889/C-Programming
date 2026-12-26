#include<stdio.h>
int main(){
    
    int height,width; float perimeter;
    printf("Input the height of the rectangle:");
    scanf("%d",&height);
    
    printf("Input the width of the rectangle:");
    scanf("%d",&width);
    
    perimeter = 2 * (height + width);
    printf("perimeter of the rectangle:%f",perimeter);
    
    return 0;
}