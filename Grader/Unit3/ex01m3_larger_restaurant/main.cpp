#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long started(std::vector<int> &v, long long x){
    long long result = 0;
    for(int i = 0; i < v.size(); i++){
        result += (x / v[i]) + 1;
    }

    return result;
}

void calc(std::vector<int> &v, long long goal){
    if(v.size() == 1) { std::cout << v[0] * (goal - 1) << '\n' ; return; }
    if(goal <= v.size()){ std::cout << "0" << '\n'; return;}
    goal--;
    long long high = goal * v[0];
    long long low = 0;

    while(high != low){
        long long mid = (high + low) / 2;
        long long done = started(v, mid);

        if(done > goal) high = mid;
        else low = mid + 1;
    }

    std::cout << high << '\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,q,time;
    long long x;
    std::cin >> n >> q;
    std::vector<int> line;

    for(int i = 0; i < n; i++){
        std::cin >> time;
        line.push_back(time);
    }

    std::swap(line[0], line[std::min_element(line.begin(), line.end()) - line.begin()]);
    for(int i = 0; i < q; i++){
        std::cin >> x;
        calc(line, x);
    } 
}