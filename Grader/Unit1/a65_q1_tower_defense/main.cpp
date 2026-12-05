#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

void calc(std::vector<int> &tower, std::unordered_map<int,int> &monster, std::vector<bool> &used, int total_shot, int total_health, int limit, int n, int w, int &ans){
    int remaining = limit - total_shot;
    if(total_health - remaining >= ans) return;

    ans = std::min(ans, total_health);   
    if(total_shot < limit){
        for(auto x : tower){
            if(used[x] == false){
                for(int i = std::max(1, x - w); i <= std::min(n, x + w); i++){
                    if(monster[i] > 0){
                        monster[i]--;
                        used[x] = true;
                        calc(tower, monster, used, total_shot + 1, total_health - 1, limit, n, w, ans);
                        used[x] = false;
                        monster[i]++;
                    }
                }
            }
        }
    }

    else return;
}

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n,m,k,w,x,y,z,total_health = 0;

    std::vector<int> tower;
    std::vector<int> pos;
    std::unordered_map<int, int> monster;
    std::vector<bool> used (n + 1);
    std::cin >> n >> m >> k >> w;

    for(int i = 0; i < m; i++){
        std::cin >> x;
        monster[x]; 
        pos.push_back(x);
    }

    int run = 0;
    for(int i = 0; i < m; i++){
        std::cin >> y;
        total_health += y;
        monster[pos[run]] = y;
        run++;
    }

    for(int i = 0; i < k; i++){
        std::cin >> z;
        tower.push_back(z);
    }
    int ans = total_health;
    calc(tower, monster, used, 0, total_health, tower.size(), n, w, ans);
    std::cout << ans;
}