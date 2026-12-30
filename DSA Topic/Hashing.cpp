/* Hashing-> Prestoring and fetching

Number hashing
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Precompute 
    int hash[13] = {0};
    for(int i = 0; i < n; i++) {
        hash[arr[i]] += 1;
    }

    int q;
    cin >> q;
    while(q--) {
        int number;
        cin >> number;
        // fetch
        cout << hash[number] << endl;
    }
    return 0;
}

Approximate array limits 
 Type     Local(inside main)          Global
 int      10^6	                      10^7
 bool     10^6 (safer guideline)      10^7

Example:
 int main() {
    bool arr[1000000]; // 1MB approximately
 }

Global:
 bool arr[10000000]; // 10MB approximately 
 int main() {
 }
 These are practical guidelines, not fixed limits. Actual limits depend on the available stack and memory


Character Hashing 
 when only lower case
 #include <iostream>
 using namespace std;
 int main() {
    string s;
    cin >> s;

    //pre compute
    int hash[26] = {0};
    for(int i = 0; i < s.size(); i++) {
        hash[s[i] - 'a']++;
    }
    int q;
    cin >> q;
    while(q--) {
    char c;
    cin >> c;

    //fetch
    cout << hash [c-'a'] << endl;
    }
    return 0;
 }

Number Using map 
 Map store all value in sorted order
 #include <iostream>
 using namespace std;

 int main() {
    int n;
    cin >> n;
    int arr[n];
    map<int, int> mpp;            // map can also use here so only one for loop is use and program make more clear
    for(int i = 0; i < n; i++) {
     cin >> arr[i];
     mpp[arr[i]]++;
    }

    // pre-compute
    // map<int, int> mpp;
    // for(int i = 0; i < n; i++) {
    //     mpp[arr[i]]++;
    }

    // iterate in the map
    // for(auto it : mpp) {
    //     cout << it.first << "->" << it.second << endl;
    // }

    int q;
    cin >> q;
    while(q--) {
        int number;
        cin >> number;
        // fetch
        cout << mpp [number] << endl;
    }
        return 0;
    }
Time compacity -> Map
 Storing and fetching both of them in map -> (logN) in all cases best, average and worst case

Unordered Map -> we can also use in map
 In Storing and Fetching both of them in map -> O(1) in best and average case O(N) in worst case
*/