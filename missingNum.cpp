#include <iostream>
#include <vector>

using namespace std;

int solve(vector<int> &nums, int n) {
  vector<bool> track(n + 1, false);
  for (int num : nums) {
    track[num] = !track[num];
  }

  for (int i = 1; i <= n; i++) {
    if(!track[i]){
      return i;
    }
  }

  return 0;
}

int main() {
  int num = 0;
  cin >> num;
  vector<int> nums(num);
  int i = 0;
  while (i < num) {
    cin >> nums[i];
    i++;
  }
  int res = solve(nums, num);
  cout << res << endl;
  return 0;
}
