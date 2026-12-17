#include <iostream>
int main(){
    std::cout << "enter a number";
    int num{},rev{0};
    std::cin >> num;
    while (num!=0){
        rev=rev*10+num%10;
        num=num/10;
    }
    std::cout << "the reversed number is :" << rev;
    return 0; 
}