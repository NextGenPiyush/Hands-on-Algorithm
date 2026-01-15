#include <bits/stdc++.h>
using namespace std;

// Problem Link: https://www.codechef.com/problems/LMP2

string solve(){
    int n;      // space complexity: O(n)
    cin>>n;     // Time complexity: O(n)
                
    string s;
    cin>>s;
    unordered_map<char,int> mp;
    
    for(auto ch : s){  // O(n) 
        mp[ch]++;
        if(mp[ch] > 2) return "NO";
    }
    
    return "YES";
}

int main() {
	
	int t;
	cin>>t;
	while(t--) cout<<solve()<<endl;
	
	
	return 0;

}
