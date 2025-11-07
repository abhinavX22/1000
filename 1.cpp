#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();

        int count_of_0s = 0, count_of_1s = 0;
        for (char c : s) {
            if (c == '0') count_of_0s++;
            else count_of_1s++;
        }

        int length_of_t = 0;
        int i = 0;

        while (i < n) {
            if (s[i] == '0' && count_of_1s > 0) {
                count_of_1s--;
                length_of_t++;
            }
            else if (s[i] == '1' && count_of_0s > 0) {
                count_of_0s--;
                length_of_t++;
            }
            else {
                break;
            }
            i++;
        }

        cout << n - length_of_t << endl;
    }

    return 0;
}
