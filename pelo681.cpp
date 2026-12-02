#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    int T;
    std::cin >> T;
    
    while(T--) {
        
        int a, b;
        std::cin >> a >> b;
        
        if ( (a+b >= 21) || (a+b <= 10) ){
            std::cout << -1 << "\n";
        } else {
            std::cout << (21 - a - b) << "\n";
        }
        
        // int c = 21 - a - b;
        // if ( c>=1 && c<=10 ){
        //     std::cout << c << "\n";
        // } else {
        //     std::cout << -1 << "\n"
        // }
        
    }
    
    return 0;
}
