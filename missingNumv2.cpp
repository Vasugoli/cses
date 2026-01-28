#include <iostream>
#include <ostream>
#define ll long long int
using namespace std;

int main() {
  ll n;
  cin >> n;
  ll ex_sum = (n * (n + 1)) / 2;
  ll ac_sum = 0;
  for(int i = 0; i < n - 1; i++){
    int num;
    cin >> num;
    ac_sum += num;
  }
  cout << ex_sum - ac_sum << endl;
  return 0;
}
