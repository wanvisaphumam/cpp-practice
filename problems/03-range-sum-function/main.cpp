#include <iostream>
using namespace std;



long long rangeSum(int a[], int l, int r) {
    int i, hi, lo;
    long long sum = 0;
    if (l > r) {hi = l; lo = r;}
    else {hi = r; lo = l;}

    // a[] = 1[0] 2[1] 3[2] 4[3] 5[4]
    // lo = 1, hi = 3
    for (i = lo; i <= hi; i++) {
        sum += a[i-1];
    }
    return sum;
}

int main() {
    int n;
    cin >> n;

    int a[100];
    for (int i = 0; i < n; i++) cin >> a[i];

    int q;
    cin >> q;
    for (int k = 0; k < q; k++) {
        int l, r;
        cin >> l >> r;
        cout << rangeSum(a, l, r) << endl;
    }
    return 0;
}
