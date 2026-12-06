#include <iostream>
#include <vector>

using namespace std;

void shell_sort(std::vector<int> &v){
    std::vector<int> gaps = {701,301,132,57,23,10,4,1};

    for(auto x : gaps){
        if (x >= v.size()) continue;
        std::cout << "Gap = " << x << '\n';

        for(int pos = v.size()-1-x; pos >= 0; pos--){
            int tmp = v[pos];
            int i = pos + x;
            while(i < v.size() && v[i] < tmp){
                v[i-x] = v[i];
                i += x;
            }
            v[i-x] = tmp;
        }

        for(auto &x : v) std::cout << x << " ";
        std::cout << '\n';
    }
}

int main(){
    int n,x;
    std::cin >> n;
    std::vector<int> v;
    for(int i = 0; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }
    shell_sort(v);
}