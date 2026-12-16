#include <iostream>
int main()
{
    int num1{}, num2{}, sum{};
    std::cout<< "enter first number\n";
    std::cin>> num1;
    std::cout<< "enter second number\n";
    std::cin>> num2;
    sum=num1+num2;
    std::cout<< "the sum is: " << sum;
    return 0;
}