#include <iostream>
using namespace std;

int countValue(const int a[], int n, int x) {
int c = 0;
for (int i = 0; i < n; i++) {
if (a[i] == x) c++;
}
return c;
}

int main() {
int n; cin >> n;
int a[100];
for (int i = 0; i < n; i++) cin >> a[i];
int x; cin >> x;
cout << countValue(a, n, x) << endl;
return 0;
}