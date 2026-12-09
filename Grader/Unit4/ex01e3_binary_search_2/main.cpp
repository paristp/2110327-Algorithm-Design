#include <iostream>
#include <vector>

using namespace std;

void bsearch(std::vector<int> &v, int x, int start, int stop){
    if(v[0] > x) { std::cout << "-1" << '\n'; return; }
    if(v[v.size()-1] <= x ) { std::cout << v[v.size() - 1] << '\n'; return; }

    int mid = (start + stop) >> 1;

    if(start != stop){
        if(v[mid] > x) bsearch(v, x, start, mid);
        else bsearch(v, x, mid + 1, stop);
    }

    else{ std::cout << v[start - 1] << '\n'; return; }
}

int main(){
    std::ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,q,x;
    std::vector<int> v;
    std::cin >> n >> q;

    for(int i = 0; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }

    for(int i = 0; i < q; i++){
        std::cin >> x;
        bsearch(v, x, 0, v.size() - 1);
    }
}