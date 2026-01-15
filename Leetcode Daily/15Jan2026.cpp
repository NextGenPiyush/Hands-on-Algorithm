#include<bits/stdc++.h>
using namespace std;

// Problem Link: https://leetcode.com/problems/maximize-area-of-square-hole-in-grid/?envType=daily-question&envId=2026-01-15

int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars); // Leetcode-2943
int countinousCount(vector<int> &v);

int main(){


    return 0;
}

int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars){  // Leetcode-2943
    int removable = min(countinousCount(hBars), countinousCount(vBars));
    return (removable+1)*(removable+1);
}

int countinousCount(vector<int> &v){
    int n = v.size();                         // Time complexity: O(n*logn + n)
    if(n == 0) return 1;                      // Space complexity: O(1)

    sort(v.begin(), v.end());  // O(n*logn)

    int maxCount = 1, count = 1;
    for(int i = 0; i < n-1; i++){  // O(n)
        if(v[i+1] == (v[i] + 1)){
            count++;
            maxCount = max(maxCount, count);
        }
        else count = 1;
    }

    return maxCount;
}