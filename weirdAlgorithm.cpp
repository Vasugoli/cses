#include <iostream>
#define ll long long int

using namespace std;

int main() {
  ll num = 0;

  cin >> num;

  while (num != 1) {
    cout << num << " ";
    if (num & 1ll) {
      num = (num * 3) + 1;
    } else {
      num /= 2;
    }
  }
  cout << num << endl;
  return 0;
}
