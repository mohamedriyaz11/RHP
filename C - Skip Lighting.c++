#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'o' && (i < k || s[i - k] == '.')) ans++;
    }
    cout << ans << endl;
    return 0;
}