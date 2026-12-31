#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    // Чтобы поддерживать чередование нам нужно чтобы рколичество единици нулей лишних 
    // разнилось не более чем на один иначе мы не сможем удалять их в порядке чередования кроме этого
    // мы можем получить небольшое упрощение тк если мы уберём цифру с конца или сначала это ничего
    // не изменит для массива но при этом даст нам до двух нулей или единиц для уменьшения разницы
    // нам просто нужно сосчитаь изначальную разницу и этот самый банк для уменьшения разницы
    //
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        int zero = 0, one = 0;
        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                if (s[i] == '1') one++;
                else zero++;
            }
        }
        int bank = (s[0] == '1') + (s.back() == '1');
        if (abs(one - zero) <= 1) {
            cout << one + zero << "\n";
        }
        else if (one > zero) {
            int need = one - zero - 1;
            if (need > 2 - bank) cout << -1 << "\n";
            else cout << one + zero + need << "\n";
        }
        else {
            int need = zero - one - 1;
            if (need > bank) cout << -1 << "\n";
            else cout << one + zero + need << "\n";
        }
    }
}

