#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    while(n--){
        long long int ans = 0, m, a, b, c;
        cin >> m;
        while(m--){
            cin >> a >> b >> c;
            ans += a * c;
        }
        
        cout << ans << "\n";
    }
}