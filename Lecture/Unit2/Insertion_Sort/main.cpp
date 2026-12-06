#include <iostream>
#include <vector>

using namespace std;

void insertion_sort(std::vector<int> &v){
    for(int pos = v.size()-2; pos >= 0; pos--){
        std::cout << "Insert index " << pos << " value " << v[pos] << " to sorted part" << '\n';

        int tmp = v[pos];
        int i = pos + 1;
        while(i < v.size() && v[i] < tmp){
            v[i-1] = v[i];
            i++;
        }
        v[i-1] = tmp;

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
    insertion_sort(v);
}