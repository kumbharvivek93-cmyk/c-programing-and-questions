#include <stdio.h>
// A c program to find the largest amoug three numbers

int main()
{ int a,b,c;
printf("enter first element ::");
scanf("%d",&a);
printf("enter second element ::");
scanf("%d",&b);
printf("enter third element ::");
scanf("%d",&c);
if(a>b && a>c){
    printf("the greatest element is %d",a);}

if(b>a && b>c){
    printf("the greatest element is %d",b);}
    
if(c>a && c>b){
    printf("the greatest element is %d",c);}


    return 0;
}
