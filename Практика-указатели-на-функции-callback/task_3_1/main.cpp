#include <iostream>
bool isEven(int x){return x%2==0;}
bool isPositive(int x){return x>0;}
bool isNegative(int x){return x<0;}
int count(const int* data,int n,bool (*pred)(int)){
     int result = 0;
     for (int i = 0; i < n; ++i){
         if(pred(data[i])) ++ result;
         }
    return result;
}
int main(){int n{},mode{};std::cin>>n>>mode;int data[20]{};for(int i=0;i<n;++i)std::cin>>data[i];
    bool (*pred)(int) = nullptr;
    if(mode == 1) pred = isEven;
    else if(mode == 2) pred = isPositive;
    else if(mode == 3) pred = isNegative;
    if(pred != nullptr) std::cout << count(data, n, pred) << '\n';
    else std::cout << "Invalid\n";
}
