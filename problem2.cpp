#include <iostream>
using namespace std;

int largestAltitude(const int gain[], int n) {
int alt = 0, best = 0;
for (int i = 0; i < n; i++) {
alt += gain[i];
if (alt > best) best = alt;
}
return best;
}

int main() {
int n; cin >> n;
int gain[100];
for (int i = 0; i < n; i++) cin >> gain[i];
cout << largestAltitude(gain, n) << endl;
return 0;
}