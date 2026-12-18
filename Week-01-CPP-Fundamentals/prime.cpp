#include <iostream>
void prime (int x) {
    int flag {0};
    for (int i {1}; i<=x; i++){
        if (x%i==0)
            flag=flag+1;
    }
    if (flag>2)
        std::cout << "the number is not a prime\n";
    else
        std::cout << "the number is a prime number\n";
}
int main(){
    int num{};
    std::cout << "enter a number\n";
    std::cin >> num;
    prime(num);
}