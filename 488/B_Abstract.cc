#include <bits/stdc++.h>
using namespace std;

int main() {
  string S;
  cin >> S;

  set<char> se(S.begin(), S.end());
  string T = "";
  for (char c : se) {
    T.push_back(c);
  }

  cout << T << endl;
  return 0;
}