#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;

    vector<long long> days(n);

    for (int i = 0; i < n; i++) {
        cin >> days[i];
    }

    long long ans = 0;
    long long minimum = 0;
    
    for (int i = 0; i < n; i++) {
        if(i == 0){
            ans += k + 1;
        }
        else {
            ans += min(days[i] - days[i - 1], k + 1);
        }
        
    }

    cout << ans << endl;
    return 0;
}