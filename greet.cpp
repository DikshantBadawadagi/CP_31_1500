#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <cmath>
#include <numeric>

// Required headers for PBDS (assuming a CP environment)
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

// Define the ordered_set structure
// Key type: int (for compressed rank)
// Tree policy: rb_tree_tag (Red-Black tree)
// Node update policy: tree_order_statistics_node_update (enables rank queries)
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

// Structure to hold the person's path
struct Person {
    long long a;
    long long b;
};

// Comparator for sorting by end point 'b' (ascending)
bool compareByB(const Person& p1, const Person& p2) {
    return p1.b < p2.b;
}

void solve() {
    int n;
    if (!(cin >> n)) return;

    vector<Person> people(n);
    vector<long long> a_values(n); // For coordinate compression

    for (int i = 0; i < n; ++i) {
        cin >> people[i].a >> people[i].b;
        a_values[i] = people[i].a;
    }

    sort(a_values.begin(), a_values.end());
    a_values.erase(unique(a_values.begin(), a_values.end()), a_values.end());
    
    map<long long, int> rank_map;
    for(int i = 0; i < a_values.size(); ++i) {
        rank_map[a_values[i]] = i; 
    }

    sort(people.begin(), people.end(), compareByB);

    long long total_greetings = 0;
    ordered_set a_ranks_seen; 

    for (int i = 0; i < n; ++i) {
        long long current_a = people[i].a;
        
        int current_rank = rank_map[current_a];
        

        long long count_less_than = a_ranks_seen.order_of_key(current_rank);
        
        long long total_processed = a_ranks_seen.size();
        

        long long count_greater_than = total_processed - count_less_than;
        

        total_greetings += count_greater_than;

        a_ranks_seen.insert(current_rank);
    }

    cout << total_greetings << "\n";
}

int main() {
    // Optimization for fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        solve();
    }

    return 0;
}