#include <iostream>
#include <vector>

using namespace std;

static vector<vector<int>> rotate90(const vector<vector<int>>& a) {
    int k = (int)a.size();
    vector<vector<int>> b(k, vector<int>(k, 0));
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < k; j++) {
            b[j][k - 1 - i] = a[i][j];
        }
    }
    return b;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<vector<int>> grid(n, vector<int>(n, 0));
        for (int i = 0; i < n; i++) {
            string s;
            cin >> s;
            for (int j = 0; j < n; j++) {
                if (s[j] == '*') grid[i][j] = 1;
            }
        }

        int k;
        cin >> k;

        vector<vector<int>> stamp(k, vector<int>(k, 0));
        for (int i = 0; i < k; i++) {     
            string r;
            cin >> r;                     
            for (int j = 0; j < k; j++) {    
                if (r[j] == '*') stamp[i][j] = 1;
            }
        }

        vector<vector<int>> covered(n, vector<int>(n, 0));

        vector<vector<int>> cur = stamp;
        for (int rot = 0; rot < 4; rot++) {
            for (int i = 0; i <= n - k; i++) {
                for (int j = 0; j <= n - k; j++) {

                    bool ok = true;
                    for (int x = 0; x < k && ok; x++) {
                        for (int y = 0; y < k; y++) {
                            if (cur[x][y] == 1 && grid[i + x][j + y] == 0) {
                                ok = false;
                                break;
                            }
                        }
                    }

                    if (ok) {
                        for (int x = 0; x < k; x++) {
                            for (int y = 0; y < k; y++) {
                                if (cur[x][y] == 1) covered[i + x][j + y] = 1;
                            }
                        }
                    }
                }
            }
            cur = rotate90(cur);
        }

        bool possible = true;
        for (int i = 0; i < n && possible; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1 && covered[i][j] == 0) {
                    possible = false;
                    break;
                }
            }
        }

        if (possible) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
