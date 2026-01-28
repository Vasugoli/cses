#include <iostream>
#include <vector>

#define ll long long int

using namespace std;

ll solve(vector<ll> &nums,int n){
  ll ans = 0;
  for(int i = 1; i < n; i++){
    if(nums[i -1] > nums[i]){
      ans += (nums[i -1] - nums[i]);
      nums[i] = nums[i - 1];
    }
  }
  return ans;
}

int main () {
  int n;
  cin >> n;
  vector<ll> nums(n);
  for(int i = 0; i < n; i++) {
    cin >> nums[i];
  }
  ll res = solve(nums,n);
  cout << res << endl;
  return 0;
}
