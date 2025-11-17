#include<stdio.h>

void hello(){
    printf("Hello\n");
    hello();
}

int main()
{
    printf("Hi");
    hello();
    return 0;
}