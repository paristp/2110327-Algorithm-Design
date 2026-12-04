#include <iostream>
#include <vector>

using namespace std;

void op(long long x, int step, int &ans, bool & found, int max_step){
    if(found || step >= ans || step >= max_step) return;
    if(x == 0) {
        ans = std::min(ans,step);
        found = true;
        return;
    }
    else{
        op((x + 1) % 16777216, step + 1, ans, found, max_step);
        op((2 * x) % 16777216, step + 1, ans, found, max_step);
    }
}

int main(){
    long long x;
    bool found = false;
    cin >> x;
    if(x == 0) std::cout << 0;
    else{
        int ans = 25;
        op(x, 0, ans, found, 25); // max step is (log base 2 of 16777216) + 1 which is 25
        std::cout << ans;
    }
}