#include <iostream>
#include <vector>

using namespace std;

int binary_search_slow(std::vector<int> &v, int goal){
    if(v.empty()) return -1;
    if(v.size() == 1){
        if(v[0] == goal) return 0;
        return -1;
    }

    if(v[0] == goal) return 0;

    std::vector<int> v_sub(v.begin() + 1, v.end());
    int ans = binary_search_slow(v_sub, goal);
    
    if(ans == -1) return -1;
    return ans + 1;
}

int main(){
    int n,x,goal;
    std::vector<int> v;
    std::cin >> n;
    
    for(int i = 0; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }

    std::cin >> goal;
    std::cout << binary_search_slow(v, goal);
}