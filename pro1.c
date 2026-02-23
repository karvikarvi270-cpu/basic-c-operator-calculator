#include<stdio.h>
int main()
{
    int c;
    printf("choose the operation[arthimetic=1,assignment=2,comparision=3,logical=4]\n");
    scanf("%d",&c);
    int a,b;
    printf("Enter two integers:\n");
    printf("Enter your first number=");
    scanf("%d",&a);
    printf("Enter your second number=");
    scanf("%d",&b);
    switch(c)
    {
        case 1:
        printf("sum %d \n",a+b);
        printf("subtraction  %d\n",a-b);
        printf("multiplication  %d\n",a*b);
        printf("division  %d\n",a/b);
        printf("remainder  %d\n",a%b);
        break;
        case 2:
        a+=b;
        printf("after a+=b,a=%d\n",a);
        a-=b;
        printf("after a-=b,`a=%d\n",a);
        a*=b;
        printf("after a*=b,`a=%d\n",a);
        a%=b;
        printf("after a%=b,`a=%d\n",a);
        printf("ASSINGMENT OPERATION OVER!\n");
        break;
        case 3:
        printf("a==b:%d\n",a==b);
        printf("a!=b:%d\n",a!=b);
        printf("a>=b:%d\n",a>=b);
        printf("a<=b:%d\n",a<=b);
        printf("a>b:%d\n",a>b);
        printf("a<b:%d\n",a<b);
        printf("----------------------------------------------");
        break;
        case 4:
        printf("a&&b:%d\n",a&&b);
        printf("a||b:%d\n",a||b);
        printf("!a:%d\n",!a);
        printf("!b:%d\n",!b);
        printf("---------------------------------------------");
        break;
    }
    return 0;
}