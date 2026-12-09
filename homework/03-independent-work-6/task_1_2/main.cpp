#include <iostream>
constexpr int MIN_LEVEL{10};
constexpr int MAX_LEVEL{90};
bool isLevelValid(int level){
    return level>=MIN_LEVEL && level<=MAX_LEVEL;
}
int alarmCode(int level){
    if(isLevelValid(level)) return 0;
    return 1;
}
int displayLevel(int level){
    if(isLevelValid(level)) return level;
    return -1;
}
int main(){std::cout<<alarmCode(50)<<' '<<displayLevel(50)<<'\n';return 0;}