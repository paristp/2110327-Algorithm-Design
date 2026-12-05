#include <iostream>
#include <vector>

using namespace std;

//fix_down at index i in scope of heap with n elements
void fix_down(std::vector<int> &v, int i, int n){
    int temp = v[i];
    int c;
    while((c = 2*i + 1) < n){            
        if(c + 1 < n && v[c + 1] > v[c]) c++;
        if(v[c] <= temp) break;          
        v[i] = v[c];                     
        i = c;                          
    }
    v[i] = temp;                        
}


void make_heap(std::vector<int> &v){
    std::cout << "Construct Heap" << '\n';
    for(int i = (int) v.size()/2 - 1; i >= 0; i--){
        fix_down(v, i, v.size());
    }
    for(auto &x : v) std::cout << x << " ";
    std::cout << '\n';
}

void heap_sort(std::vector<int> &v){
    make_heap(v);
    for(size_t unsorted = v.size() - 1; unsorted > 0; unsorted--){
        std::cout << "Max Unsorted value is " << v[0] << " go to index " << unsorted << "\n";
        std::swap(v[0], v[unsorted]);
        fix_down(v, 0, unsorted);
        std::cout << "Bring it to the back and reheap the unsorted scope" << "\n"; 
        for(auto &x : v) std::cout << x << " ";
        std::cout << '\n';
    }
}

int main(){
   int n,x;
    std::cin >> n;
    std::vector<int> v;
    for(int i = 0; i < n; i++){
        std::cin >> x;
        v.push_back(x);
    }
    heap_sort(v);
}