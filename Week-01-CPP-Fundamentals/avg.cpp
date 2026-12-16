#include <iostream>
int main()
{
    int num1{}, num2{}, sum{}, avg{};
    std::cout<< "enter first number\n";
    std::cin>> num1;
    std::cout<< "enter second number\n";
    std::cin>> num2;
    sum=num1+num2;
    std::cout<< "the sum is: " << sum;
    avg=sum/2;
    std::cout<<"\nthe average is: " << avg;
    return 0;
}