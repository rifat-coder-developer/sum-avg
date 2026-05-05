#include <stdio.h>

int main() {
    
int a,b,c,sum;

float avg;

    printf("Enter The Value:=");
    
    scanf("%d %d %d",&a,&b,&c);
    
    sum=a+b+c;
    
    avg=(float)sum/3;
    
    printf("\nThe Sum OF 3 Number=%d",sum);
    
printf("\nThe Avg Number=%.0f",avg);

    return 0;
}
