#include <iostream>
#include <vector>

using namespace std;

void merge(std::vector<int> &v, int start, int mid, int stop){
    std::vector<int> tmp;

    int bi = start;
    int ci = mid + 1;
    for(int i = start; i <= stop; i++){
        if (ci > stop) { tmp.push_back(v[bi++]); continue; }
        if (bi > mid) { tmp.push_back(v[ci++]); continue; }

        if(v[bi] < v[ci]) tmp.push_back(v[bi++]);
        else tmp.push_back(v[ci++]);
    }

    for(int i = start; i <= stop; i++) v[i] = tmp[i - start];
} 

void merge_sort(std::vector<int> &v, int start, int stop){
    if(start < stop){
        int mid = (start + stop) >> 1;
        merge_sort(v, start, mid);
        merge_sort(v, mid + 1, stop);
        merge(v, start, mid, stop);
    }
}

int main(){
    int n,x,goal;
    std::vector<int> v;
    std::cin >> n;
    
    for(int i = 0; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }

    merge_sort(v, 0, v.size()-1);

    for(auto &x : v) std::cout << x << " ";
}