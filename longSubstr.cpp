#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int solve(string &str){
  int n = str.size();
  int maxLen = 1;
  int i = 0;
  while(i < n){
    int len = 1;
    while(i + 1 < n and str[i] == str[i+1]){
      len++;
      i++;
    }
    maxLen = max(len,maxLen);
    i++;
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

