#include <iostream>
constexpr int MIN_ACCEPTED{0};
constexpr int MAX_ACCEPTED{50};
constexpr int MAX_SIZE{20};

bool isAccepted(int value){
    return value>=MIN_ACCEPTED && value<=MAX_ACCEPTED;
}

bool summarize(const int* data,int size,int& count,int* sum){
    if(size<0 || size>MAX_SIZE) return false;
    if(size>0 && data==nullptr) return false;
    int localCount{0};
    int localSum{0};
    for(int i=0;i<size;++i){
        if(isAccepted(data[i])){
            ++localCount;
            localSum+=data[i];
        }
    }
    count=localCount;
    if(sum!=nullptr){
        *sum=localSum;
    }
    return true;
}

int main(){
    int data[]{10,-5,20,40,60};
    int count{-1};
    int sum{-1};
    bool ok=summarize(data,5,count,&sum);
    std::cout<<std::boolalpha<<ok<<' '<<count<<' '<<sum<<'\n';
    return 0;
}