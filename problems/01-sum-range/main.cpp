#include <iostream>
using namespace std;

int main() {

    int a, b;
    cin >> a >> b;

    int min, max;
    if (a > b) {max = a; min = b;}
    else {max = b; min = a;}

    long long i, sum = 0;
    for (i = min; i <= max; i++) sum += i;

    cout << sum << endl;
    return 0;
}
