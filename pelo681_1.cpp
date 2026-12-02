#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    int T;
    std::cin >> T;
    
    while (T--) {
        
        int n, k, m;
        std::cin >> n >> k >> m;
        
        std::cout << (n + k*m - 1)/(k*m) << "\n";
        
    }
    
    return 0;
}
