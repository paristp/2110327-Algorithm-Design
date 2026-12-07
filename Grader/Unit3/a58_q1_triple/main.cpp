#include <iostream>
#include <vector>

using namespace std;

void calc(std::vector<int> &v, int goal){
    if(v.size() <= 2) { std::cout << "NO" << '\n'; return; }
    if(goal > v[v.size()-1] + v[v.size()-2] + v[v.size()-3]) {std::cout << "NO" << '\n'; return;}

    for(int i = 0; i < v.size() - 2; i++){
        for(int j = i + 1; j < v.size() - 1; j++){
            int need = goal - v[i] - v[j];
            if(need < v[j] || need > v[v.size()-1]) continue;
            auto it = std::lower_bound(v.begin() + j + 1, v.end(), need);
            if(it != v.end() && *it == need) {std::cout << "YES" << '\n'; return;}
        }
    }

    std::cout << "NO" << '\n';
}

int main(){
    int n,q,x;
    std::vector<int> v;
    std::cin >> n >> q;

    for(int i = 0 ; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }

    for(int i = 0; i < q; i++){
        std::cin >> x;
        calc(v,x);
    }
}