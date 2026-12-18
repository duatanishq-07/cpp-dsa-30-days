#include <iostream>
int rem{0}, max{}, divi{}, temp{0};
void hcf(int a, int b){
    max=(a>b?a:b);
    divi=(a<b?a:b);
    while (divi!=0){
        temp=divi;
        rem=max%divi;
        max=temp;
        divi=rem;
    }
    std::cout<< "hcf is " << max << '\n';
}
int main() {
    int num1{}, num2{};
    std::cout<< "enter first number\n";
    std::cin>> num1;
    std::cout<< "enter second number\n";
    std::cin>> num2;
    hcf(num1, num2);
}
    