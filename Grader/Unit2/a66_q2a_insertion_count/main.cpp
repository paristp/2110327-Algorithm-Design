#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main(){
    int n,m,x;
    std::vector<int> v;

    std::cin >> n >> m;
    for(int i = 0; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }

    for(int i = 0; i < m; i++){
        size_t run = 0;
        int ans = 0;
        std::cin >> x;
        while(v[run] != x){
            if(v[run] > x) ans++;
            run++;
        }

        std::cout << ans << '\n';
    }
}