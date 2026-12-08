#include <iostream>
#include <vector>

using namespace std;

int bsearch_slow(std::vector<int> &v, int goal){
    if(v.empty()) return -1;
    if(v.size() == 1){
        if(v[0] == goal) return 0;
        return -1;
    }

    else{
        if(v[0] == goal) return 0;

        std::vector<int> v_sub(v.begin() + 1, v.end());
        int ans = bsearch_slow(v_sub, goal);
        if(ans == -1) return -1;
        return ans + 1;
    }
}

int bsearch_slow_2(std::vector<int> &v, int goal, size_t start){
    if(start == v.size()-1){
        if(v[start] == goal) return start;
        return -1;
    }

    else{
        if(v[start] == goal) return start;
        return bsearch_slow_2(v, goal, start + 1);
    }
}

int bsearch_slow_3(std::vector<int> &v, int goal, size_t start){
    if(v[start] == goal) return start;
    if(start == v.size()-1) return -1;
    return bsearch_slow_3(v, goal, start+1);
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
    std::cout << bsearch_slow(v, goal) << '\n';
    std::cout << bsearch_slow_2(v, goal, 0) << '\n';
    std ::cout << bsearch_slow_3(v, goal, 0);
}