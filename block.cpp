#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int f(int ind, int n, vector<int>& a, vector<int>& dp){
    if(ind == n)return 0;
    if(ind > n)return 1e9;

    if(dp[ind] != -1)return dp[ind];

    return dp[ind] = min(f(ind + a[ind] + 1,n,a,dp),1 + f(ind + 1,n,a,dp));
}

int main() {
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vector<int>dp(n+1,-1);
        cout<<f(0,n,a,dp)<<endl;
    }
}