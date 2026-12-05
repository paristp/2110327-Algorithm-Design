#include <iostream>
#include <vector>

void gen(std::vector<int> &sol, int limit, int count, int max_con, int goal){
    if(sol.size() < limit){
        sol.push_back(0);
        gen(sol, limit, 0, std::max(max_con, count), goal);
        sol.pop_back();

        sol.push_back(1);
        gen(sol, limit, count + 1, std::max(max_con, count + 1), goal);
        sol.pop_back();
    }

    else if(max_con >= goal){
        for(auto &x : sol) std::cout << x;
        std::cout << '\n';
    }

    else return;
}

int main(){
    std::vector<int> sol;
    int a,b, max_con = 0;
    std::cin >> a >> b;
    gen(sol, a, 0, max_con, b);

}