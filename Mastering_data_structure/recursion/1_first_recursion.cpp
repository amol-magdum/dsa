#include <iostream>

void fun(int n){
    if (n>0){
        printf("%d ",n);
        fun(n-1);
    }
}

int main()
{
    std::cout<<"Hello World";
    fun(5);
    return 0;
}