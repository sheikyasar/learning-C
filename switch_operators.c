#include<stdio.h>
int main()
{
float a,b,result;
char op;
scanf("%f",&a);
scanf(" %c",&op);
scanf("%f",&b);
    switch(op){
        case '+':
        result=a+b;
        printf("%.2f",result);
        break;
        case '-':
        result=a-b;
        printf("%.2f",result);
        break;
        case '*':
        result=a*b;
        printf("%.2f",result);
        break;
        case '/':
        if(b==0){
            printf("cannot be divided by zero");
        }
        else{ 
            result=a/b;
            printf("%.2f",result);
        }
        break;
        default:
        printf("Invalid Operator");
    }
}
