#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin >> t;

    vector<vector<long long>> output; 
    output.resize(t);

    for(int tc = 0; tc < t; tc++){
        
        int n;
        cin >> n;

        vector<long long> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        string s;
        cin >> s;

        int q;
        cin >> q;

        long long x0 = 0, x1 = 0;

        // prefix XOR
        vector<long long> pref(n+1, 0);
        for(int i = 0; i < n; i++){
            pref[i+1] = pref[i] ^ a[i];
        }

        // initial x0 and x1
        for(int i = 0; i < n; i++){
            if(s[i] == '0') x0 ^= a[i];
            else            x1 ^= a[i];
        }

        vector<long long> out;

        while(q--){
            int type;
            cin >> type;

            if(type == 1){
                int l, r;
                cin >> l >> r;
                l--, r--;

                long long seg = pref[r+1] ^ pref[l];
                x0 ^= seg;
                x1 ^= seg;

            } else {
                int g;
                cin >> g;
                if(g == 0) out.push_back(x0);
                else       out.push_back(x1);
            }
        }

        output[tc] = out;
    }

    // ---- Print all outputs at the END ----
    for(auto &v : output){
        for(long long x : v) cout << x << " ";
        cout << "\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
