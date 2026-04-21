#include <iostream>
#include <string>
#include <cctype>
using namespace std;

static inline int charToVal(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;
    return 0; // inputs are valid by statement
}

static inline char valToChar(int v) {
    if (v >= 0 && v <= 9) return char('0' + v);
    return char('A' + (v - 10));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n, B;
    if (!(cin >> m >> n >> B)) return 0;
    string s1, s2;
    cin >> s1;
    cin >> s2;

    int L1 = (int)s1.size();
    int L2 = (int)s2.size();
    int L = (L1 > L2 ? L1 : L2); // fixed width

    string res(L, '0');
    int carry = 0;

    for (int i = 0; i < L; ++i) {
        int idx1 = L1 - 1 - i;
        int idx2 = L2 - 1 - i;
        int d1 = (idx1 >= 0) ? charToVal(s1[idx1]) : 0;
        int d2 = (idx2 >= 0) ? charToVal(s2[idx2]) : 0;
        int sum = d1 + d2 + carry;
        int digit = sum % B;
        carry = sum / B;
        res[L - 1 - i] = valToChar(digit);
    }

    // Highest carry truncated by fixed width

    for (char &c : res) c = (char)toupper((unsigned char)c);
    cout << res << '\n';
    return 0;
}
