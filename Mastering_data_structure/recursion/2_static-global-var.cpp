#include <iostream>

int x = 0; //Global variable
int fun(int n){ 
    // static int x=0;//Static variable
    
    if (n>0){
        x++;
        return fun(n-1)+x;
    }
    return 0;
}

int main()
{
    int r;
    std::cout<<"Hello World ";
    r=fun(5);
    printf("%d",r);
    return 0;
}
