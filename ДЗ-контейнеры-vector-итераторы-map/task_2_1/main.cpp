#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    for(std::size_t i=0;i<v.size();++i){if(i)std::cout<<' ';std::cout<<v[i];}
    std::cout<<'\n';
}
int main(){
    int n{}; std::cin>>n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    int q{};std::cin>>q;
    for(int i=0;i<q;++i){
        int cmd{};std::cin>>cmd;
        if(cmd==1){
            int x{};std::cin>>x;
            v.push_back(x);
        } else if(cmd==2){
            if(v.empty()) std::cout<<"Empty\n";
            else v.pop_back();
        } else if(cmd==3){
            int p{},x{};std::cin>>p>>x;
            if(p>=1 && static_cast<std::size_t>(p)<=v.size()) v[p-1]=x;
            else std::cout<<"Invalid position\n";
        } else if(cmd==4){
            int x{};std::cin>>x;
            std::size_t removed=std::erase(v,x);
            std::cout<<"Removed: "<<removed<<'\n';
        }
    }
    show(v);
}