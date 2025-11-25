#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        long long sum =0;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
            sum+=a[i];
        }

        long long typ2 = floor(sum/2);

        long long ans = sum - typ2;

        sort(a.begin(),a.end());

        for(int i=n-1;i>=0;i--){
            if(typ2 <=0) break;
            typ2 -= a[i];
            ans++;
        }
        cout<<ans<<"\n";
    }
}