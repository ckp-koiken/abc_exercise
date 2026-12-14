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

  // another answer
  // Uの1文字目がSに含まれ、かつUの2文字目がTに含まれるかどうかを判定するのでも良い
  // if (S.find(U[0]) != string::npos && T.find(U[1]) != string::npos) {
  //   cout << "Yes" << endl;
  // } else {
  //   cout << "No" << endl;
  // }

}
