#include<stdio.h>

int main(){
float a,b,i,j,x,y;

    scanf("%g %g %g %g %g %g", &a,&b,&i,&j,&x,&y);
    printf("%.3f\n\n", (a-b)*(i/j)-(x+y));
    
    scanf("%g %g", &a, &b);
    scanf("%g %g", &i, &j);
    scanf("%g %g", &x, &y);
    printf("%.3f\n", (a-b)*(i/j)-(x+y));
    
    return 0;
}