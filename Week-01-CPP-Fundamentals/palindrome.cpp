#include <iostream>
int main(){
    std::cout << "enter a number";
    int num{},rev{0},num1{};
    std::cin >> num;
    num1=num;
    while (num!=0){
        rev=rev*10+num%10;
        num=num/10;
    }
    std::cout << "the reversed number is :" << rev;
    if (num1==rev)
        std::cout << "\nthe number is a palindrome";
    else
        std::cout << "\nthe number is not a plindrome";
    return 0; 
}