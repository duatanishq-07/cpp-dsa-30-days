#include <iostream>
int factorial (int x){
    int fac{1};
    for (int i{1}; i<=x; i++)
        fac=fac*i;
    return fac;
}
int main(){
    int num{};
    std::cout<<"enter a number";
    std::cin>>num;
    std::cout<<"the factorial of the number is "<<factorial(num);
}