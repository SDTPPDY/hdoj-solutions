#include <iostream>
using namespace std;

int ans[41] = {1, 1, 2};

int main() {
    int n, m;
    cin >> n;
    while (n--) {
        cin >> m;
        for (int i = 3; i < m; ++i) {
            ans[i] = ans[i - 1] + ans[i - 2];
        }
        cout << ans[m - 1] << endl;
    }
}