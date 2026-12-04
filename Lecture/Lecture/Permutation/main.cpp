#include <iostream>
#include <vector>

using namespace std;

void perm(int n, std::vector<int> &sol, int len, vector<bool> &used){
    if(len < n){
        for(int i = 1; i <= n; i++){
            if(used[i] == false){
                used[i] = true;
                sol.push_back(i);
                perm(n, sol, len+1, used);
                //when stack go back to call we undo what their children called
                used[i] = false;
                sol.pop_back();
            }
        }
    }

    else{
        for (auto &x : sol) std::cout << x;
        std::cout << '\n';
    }
}

void perm_kn(int n, std::vector<int> &sol, int len, vector<bool> &used, int k){
    if(len < k){
        for(int i = 1; i <= n; i++){
            if(used[i] == false){
                used[i] = true;
                sol.push_back(i);
                perm_kn(n, sol, len+1, used,k);
                //when stack go back to call we undo what their children called
                used[i] = false;
                sol.pop_back();
            }
        }
    }

    else{
        for (auto &x : sol) std::cout << x;
        std::cout << '\n';
    }
}

void perm_kn_replace(int n, std::vector<int> &sol, int len, int k){
    if(len < k){
        for(int i = 1; i <= n; i++){
            sol.push_back(i);
            perm_kn_replace(n, sol, len+1, k);
            //when stack go back to call we undo what their children called
            sol.pop_back();
        }
    }

    else{
        for(auto &x : sol) std::cout << x;
        std::cout << '\n';
    }
}

void combi_kn(int n, std::vector<int> &sol, int len, int k, int chosen){
    if(len < n){
        sol.push_back(0);
        combi_kn(n, sol ,len+1, k, chosen);
        sol.pop_back();
        if(chosen < k){
            sol.push_back(1);
            combi_kn(n, sol, len+1, k, chosen+1);
            sol.pop_back();
        }
    }

    else{
        for(auto &x : sol) std::cout << x;
        std::cout << '\n';
    }
}

void combi_exact(int n, std::vector<int> &sol, int len, int k, int chosen){
    if(len < n){
        //unchosen = len - chosen
        //we only print when chosen = k -> unchosen = n-k
        if(len - chosen < n - k){
            sol.push_back(0);
            combi_exact(n, sol, len + 1, k ,chosen);
            sol.pop_back();
        }

        if(chosen < k){
            sol.push_back(1);
            combi_exact(n, sol, len + 1, k ,chosen + 1);
            sol.pop_back();
        }
    }

    else{
        for(auto &x : sol){
            std::cout << x;
        }
        std::cout << '\n';
    }
}


int main(){
    std::vector<int> sol;
    std::vector<bool> used(5);
    std::cout << "Normal perm" << '\n';
    perm(4, sol, 0, used);
    std::cout << "Perm 3 items from 4" << '\n';
    perm_kn(4, sol, 0, used, 3);
    std::cout << "Perm 2 items from 4 allow repeat" << "\n";
    perm_kn_replace(4, sol, 0, 2);
    std::cout << "Comb not more than 2 items from 4" << "\n";
    combi_kn(4, sol, 0, 2, 0);
    std::cout << "Comb exactly 2 items from 4" << '\n';
    combi_exact(4, sol, 0, 2, 0);
}