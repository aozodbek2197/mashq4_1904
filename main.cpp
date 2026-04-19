// 1-mashq
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    cout << (n % 3 == 0);
}
// 2-mashq
#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cin >> n;
    for(int i = 1; i <= n; i++)
        sum += i;
    cout << sum;
}
// 3-mashq
#include <iostream>
using namespace std;

int main() {
    int n;
    long long f = 1;
    cin >> n;
    for(int i = 1; i <= n; i++)
        f *= i;
    cout << f;
}
