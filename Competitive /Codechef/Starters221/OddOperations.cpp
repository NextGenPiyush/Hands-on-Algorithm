#include <bits/stdc++.h>
using namespace std;

// Problem Link: https://www.codechef.com/problems/LMP3

int solve(){
    int n;          // Time complexity: O(log10(n))
    cin>>n;         // Space complexity: O(1)
    
    if(n == 0) return -1;  // for zero
    if(n % 2) return 0;  // already odd number
    
    if(n < 10) return -1; // one digit even number 
    
    int maxDigit = 0;
    bool oddDigit = false;  
    
    int temp = n;
    while(temp > 0){
        int digit = temp % 10;
        maxDigit = max(maxDigit, digit);
        if(digit % 2){   
            oddDigit = true;  // contains odd digit --> reordering / one subtraction
            return 1;
        }
        temp /= 10;
    }
    
    int lastDigit = n % 10;
    
    if(lastDigit == maxDigit) return 3;
    else return 2;
}

int main() {
	
	int t;
	cin>>t;
	while(t--) cout<<solve()<<endl;

	return 0;

}
