#include <bits/stdc++.h>
using namespace std;

// Problem Link: https://www.codechef.com/problems/LMP2E/

void solve(){
    int n,a,b;      // Time Complexity: O(n)
    cin>>n>>a>>b;   // Space Complexity: O(n)
    
    vector<int> v(n,0);
    for(int i = 0; i < n; i++) cin>>v[i];  // O(n)
    
    int count = 0;
    bool flag = false;
    
    for(int i = 0; i < n; i++){  // O(n)
        if(v[i] < a){
            if(!flag){
                count++;
                flag = true;
            }
        }
        else if(v[i] > b) flag = false;
    }
    
    cout<<count<<endl;
    return;
}

int main() {
	
	int t;
	cin>>t;
	while(t--)
	solve();
	
	
	return 0;

}
