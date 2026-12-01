#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, k;
void input(vector<int>& x);

int main()
{   
    // Нам без разницы то какие числа нам важны лишь их остатки на k
    // ведь если остатки совпали мы гарантированно можем их довести при это числа некоторые 
    // могут принимать два остатка такие как 7 на 5 это остатки 2 и 3 при этом и числа
    // в T принимают 2 остатка поэтому просто берём мин из них для простоты тем самым убрав
    // кашу ветвления или мак из них это не играет роли
    // 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> k;
        vector<int> s(n), T(n);
        input(s);
        input(T);
        sort(s.begin(), s.end());
        sort(T.begin(), T.end());
        cout << ((T == s) ? "YES\n" : "NO\n");
    }
}
void input(vector<int>& x) {
    for (int i = 0; i < n; i++) {
        int c;
        cin >> c;
        x[i] = min(c % k, k - c % k);
    }
}

