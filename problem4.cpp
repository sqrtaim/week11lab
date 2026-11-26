#include <iostream>
#include <cstring>
using namespace std;

void reverseString(char s[], int n) {
int l = 0, r = n-1;
while (l < r) {
char t = s[l];
s[l] = s[r];
s[r] = t;
l++; r--;
}
}

int main() {
char s[100005];
cin >> s;
reverseString(s, strlen(s));
cout << s << endl;
return 0;
}