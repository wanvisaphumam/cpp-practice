#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[100];
    for (int i = 0; i < n; i++) cin >> a[i];

    long long sum = 0;
    int best = a[0];
    for (int i = 0; i < n; i++) {
        sum += a[i];
        if (a[i] > best) best = a[i];
    }

    cout << sum << " " << best << endl;
    return 0;
}
