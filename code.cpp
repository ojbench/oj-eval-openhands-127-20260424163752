
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n + 2);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<vector<long long>> dp(n + 2, vector<long long>(n + 2, 0));

    for (int len = 1; len <= n; ++len) {
        for (int i = 1; i <= n - len + 1; ++i) {
            int j = i + len - 1;
            long long L = (i > 1) ? a[i - 1] : 1;
            long long R = (j < n) ? a[j + 1] : 1;
            for (int k = i; k <= j; ++k) {
                long long current_val = L * a[k] * R;
                dp[i][j] = max(dp[i][j], dp[i][k - 1] + dp[k + 1][j] + current_val);
            }
        }
    }

    cout << dp[1][n] << endl;

    return 0;
}
