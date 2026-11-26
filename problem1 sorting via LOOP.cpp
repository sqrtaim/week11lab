#include <iostream>
using namespace std;

void selectionSort(int a[], int n) {
for (int i = 0; i < n-1; i++) {
int best = i;
for (int j = i+1; j < n; j++) {
if (a[j] < a[best]) best = j;
}
int t = a[i];
a[i] = a[best];
a[best] = t;
}
}

int lowerBound(const int a[], int n, int x) {
int low = 0, high = n;
while (low < high) {
int mid = low + (high-low)/2;
if (a[mid] < x) low = mid+1;
else high = mid;
}
return low;
}

int countValue(const int a[], int n, int x) {
return lowerBound(a, n, x+1) - lowerBound(a, n, x);
}

int main() {
int n; cin >> n;
int a[100];
for (int i = 0; i < n; i++) cin >> a[i];
int x; cin >> x;
selectionSort(a, n);
cout << countValue(a, n, x) << endl;
return 0;
}