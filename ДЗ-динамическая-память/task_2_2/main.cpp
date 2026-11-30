#include <iostream>
int main(){
    int a{},b{};
    std::cin>>a>>b;
    int* p{new int{a}};
    std::cout<<*p<<'\n';
    delete p;
    p=new int{b};
    std::cout<<*p<<'\n';
    delete p;
    p=nullptr;
    return 0;
}