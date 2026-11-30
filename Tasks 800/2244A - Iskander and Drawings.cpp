#include <iostream>
using namespace std;

int main()
{
    // Им нужно найти максимальную полосу чтобы как можно дольше стирать
    // нам достаточно просто найти максимальную последовательность решёток(#) 
    // в строке ведь эта макс последовательность является наидлиннейшей полосой
    //
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,cou = 0,ma = 0;
        cin >> n;
        for (char c; n-- && cin >> c; ma = max(cou,ma))
            cou += ((c == '#') ? 1 : -cou);
        cout << (ma+1) / 2 << "\n";
    }
}


