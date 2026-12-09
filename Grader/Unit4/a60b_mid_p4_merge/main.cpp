#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void change(std::vector<int> &v, int goal, int &done, int start, int stop){
    if(done >= goal || start == stop) return;
    int mid = (start + stop) >> 1;
    if((start + stop) % 2 != 0){ 
        std::swap(v[mid], v[mid + 1]);
        done++;

        change(v, goal, done, start, mid);
        change(v, goal, done, mid + 1, stop);
    }

    else{ 
        std::swap(v[mid - 1], v[mid]);
        done++;

        change(v, goal, done, start, mid - 1);
        change(v, goal, done, mid, stop);
        
    }
}

int main(){
    int n, amount;
    std::vector<int> v;
    std::cin >> n >> amount;

    for(int i = 1; i <= n; i++) v.push_back(i);

    if(amount > 2 * n - 1 || amount % 2 == 0) std::cout << "-1";

    else{
        int done = 0;
        change(v, amount / 2, done, 0, n - 1);
        for(auto &x : v) std::cout << x << " ";
    }
}