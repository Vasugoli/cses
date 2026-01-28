#include <iostream>
#define ll long long int

using namespace std;

void solve(ll n) {
  if (n == 2 || n == 3 ) {
    cout << "NO SOLUTION\n";
    return;
  }
  else if(n == 1) {
    cout << 1 ;
    return;
  }

  for (int i = 2; i <= n; i += 2) {
    cout << i << " ";
  }
  for (int i = 1; i <= n; i += 2) {
    cout << i << " ";
  }
}

int main() {
  ll n;
  cin >> n;
  solve(n);
  return 0;
}
