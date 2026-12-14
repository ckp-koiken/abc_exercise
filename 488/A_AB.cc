#include <bits/stdc++.h>
using namespace std;

int main() {
  string S, T, U;
  cin >> S >> T >> U;

  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      string tmp = "";
      tmp.push_back(S[i]);
      tmp.push_back(T[j]);

      if (tmp == U) {
        cout << "Yes" << endl;
        return 0;
      }
    }
  }

  cout << "No" << endl;
  return 0;

}