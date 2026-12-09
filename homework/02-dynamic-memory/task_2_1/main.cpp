#include <iostream>
int* createNumber(int value){
    int* p{new int{value}};
    return p;
}
int main(){
    int n{};
    std::cin>>n;
    int* p{createNumber(n)};
    std::cout<<*p<<'\n';
    delete p;
    p=nullptr;
    return 0;
}