#include <iostream>
int main(){
    int n{};
    std::cin>>n;
    int* data{new int[n]{}};
    int total{};
    for(int i=0;i<n;++i){
        data[i]+=i+1;
        total+=data[i];
    }
    std::cout<<total<<'\n';
    delete[] data;
    data=nullptr;
    return 0;
}