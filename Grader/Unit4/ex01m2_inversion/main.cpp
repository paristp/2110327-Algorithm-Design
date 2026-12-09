#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n,x;
    std::vector<int> v;
    std::cin >> n;
    for(int i = 0; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }

    long long count = 0;
    for(int i = 0; i < v.size() - 1; i++){
        for(int j = i + 1; j < v.size(); j++){
            if(v[i] > v[j]) count++;
        }
    }

    std::cout << count;
}