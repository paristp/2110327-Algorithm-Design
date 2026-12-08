#include <iostream>
#include <vector>

using namespace std;

int bsearch(std::vector<int> &v, int goal, int start, int stop){
    if(v.empty()) return -1;
    if(start == stop) return v[start] == goal ? start : -1;
    int m = (start + stop) >> 1;
    if(v[m] >= goal) return bsearch(v, goal, start, m);
    else return bsearch(v, goal, m+1, stop);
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
    std::cout << bsearch(v, goal, 0, v.size()-1);
}