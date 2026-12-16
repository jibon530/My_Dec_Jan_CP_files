#include <stdio.h>
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int sum = a+b;
    if(sum >= 70 && (a >= 24 && b >= 16)){
        printf("Perfect Score\n");
    }
    else if(a >= 24 && b >= 16){
        printf("Passed\n");
    }else{
        printf("Failed\n");
    }
    return 0;
}