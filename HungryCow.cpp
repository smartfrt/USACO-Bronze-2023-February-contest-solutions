#include <iostream>
#include <vector>
using namespace std;

int main() {

    int N;
    long long T;
    cin >> N >> T;

    vector<pair<long long, long long>> deliveries;
    deliveries.reserve(N + 1);

    for (int i = 0; i < N; i++) {
        long long d, b;
        cin >> d >> b;
        deliveries.push_back({d, b});
    }

    deliveries.push_back({T + 1, 0});

    long long remaining = 0, total = 0, last_d = 0;

    for (auto pair : deliveries) {
        total += pair.second;
        remaining -= (pair.first - last_d);
        last_d = pair.first;
        remaining = max(remaining, 0LL) + pair.second;
    }

    cout << (total - remaining) << endl;
    return 0;
}
