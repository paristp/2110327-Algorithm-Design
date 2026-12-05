#include <iostream>
#include <vector>

using namespace std;

int main()
{
    std::vector<std::pair<int,int>> v;
    int n;
    std::cin >> n;
    int max_tile = 0;
    for (int i = 1; i <= n; i++){
        int a,b;
        std::cin >> a >> b;
        std::pair<int,int> p = std::make_pair(a,b);
        v.push_back(p);
        if (b > max_tile) {max_tile = b;}
    }

    std::vector<bool> tiles(max_tile);
    for(auto &x : v){
        for(int i = x.first-1; i <= x.second-1; i++){
            tiles[i] = 1;
        }
    }

    std::vector<bool>::iterator it = tiles.begin();
    while(it != tiles.end()){
        if(*it == 1 && *(it-1) == 0){
            cout << it - tiles.begin() + 1 << " ";
        }
        if(*it == 1 && *(it+1) == 0){
            cout << it - tiles.begin() + 1 << " ";
        }
        it++;
    }
}


