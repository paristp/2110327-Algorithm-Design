#include <iostream>
#include <vector>
#include <map>

using namespace std;

void permu_before(int n, std::vector<int> &v, std::vector<bool> &used, std::map<int,int> &m){
    if(v.size() < n){
        for(int i = 0; i < n; i++){
            if(used[i] == false && m.find(i) == m.end()) {
                v.push_back(i);
                used[i] = true;
                permu_before(n, v, used, m);
                used[v[v.size() - 1]] = false;
                v.pop_back();
            }
            
            else if(used[i] == false && used[m[i]] == true){
                v.push_back(i);
                used[i] = true;
                permu_before(n, v, used, m);
                used[v[v.size() - 1]] = false;
                v.pop_back();
            }
        }
    }

    else{
        for(auto &x : v) std::cout << x << " ";
        std::cout << '\n'; 
    }
}

int main(){
    int n, a, x, y;
    std::cin >> n >> a;
    std::vector<int> v;
    std::vector<bool> used(n);
    std::map<int,int> m;
    for(int i = 0; i < a; i++){
        std::cin >> x >> y;
        m[y] = x;
    }
    permu_before(n, v, used, m);
}