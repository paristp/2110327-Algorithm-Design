#include <iostream>
#include <vector>

using namespace std;

void selection_sort(std::vector<int> &v){
    for(size_t target_pos = v.size()-1; target_pos > 0; target_pos--){
        size_t max_pos = 0;
        for(size_t i = 0; i <= target_pos; i++){
            if (v[i] > v[max_pos]) max_pos = i; 
        }
        std::cout << "Swapped index " << max_pos << " value " << v[max_pos] << " with index " << target_pos << "\n";
        std::swap(v[target_pos], v[max_pos]);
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
    selection_sort(v);
}