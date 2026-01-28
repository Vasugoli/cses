#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int solve(string &str){
  int maxLen = 1,cur = 1;
  for(int i = 1; i < str.size(); i++){
    if(str[i] == str[i-1]){
      cur++;
    }
    else {
      cur = 1;
    }
    maxLen = max(maxLen,cur);
  }
  return maxLen;
}

int main(){
  string str;
  getline(cin,str);
  int res = solve(str);
  cout << res << endl;
  return 0;
}

