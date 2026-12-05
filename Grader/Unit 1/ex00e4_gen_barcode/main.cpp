#include <iostream>
#include <vector>

using namespace std;

void gen(std::vector<int> &sol, int count, int limit, int goal){
    if(sol.size() < limit){
        sol.push_back(0);
        gen(sol, count, limit, goal);
        sol.pop_back();

        sol.push_back(1);
        gen(sol, count + 1, limit, goal);
        sol.pop_back();
    }

    else{
        if(count == goal){
            for(auto &x : sol) std::cout << x;
            std::cout << '\n';
        }

        else return;
    }
}

int main(){
    int a,b;
    std::cin >> a >> b;
    std::vector<int> sol;
    gen(sol, 0, b, a);
}