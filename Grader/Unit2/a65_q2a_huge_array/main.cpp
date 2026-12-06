#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); 
    long long n,q,num,amount,highest,idx;
    std::map<long long, long long> m; 
    std::vector<std::pair<long long ,long long>> v;
    std::cin >> n >> q;

    for(long long i = 0; i < n; i++){
        std::cin >> num >> amount;
        highest = std::max(highest, num);
        m[num] += amount;
    }

    long long run = 1;
    for(auto it = m.begin(); it != m.end(); it++){
        v.push_back(std::make_pair(run, it->first));
        run += it->second;
    }

    for(long long i = 0; i < q; i++){
        std::cin >> idx;
        auto it_ans = std::prev(std::upper_bound(v.begin(), v.end(), std::pair(idx, highest + 1)));
        std::cout << it_ans->second << "\n";
    }
}