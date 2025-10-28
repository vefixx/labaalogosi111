// #include <iostream>
// #include <cmath>
//
// using namespace std;
//
// int Vos(int x, int i = 0) {
//   if (x == 0) {
//     return 0;
//   }
//
//   return (x % 10) * pow(8, i) + Vos(x / 10, i + 1);
// }
//
// int main() {
//   int n;
//   cin >> n;
//
//   cout << Vos(n);
//
//   return 0;
// }

// #include <iostream>
//
// using namespace std;
//
// double Sum(int n) {
//   if (n == 1) {
//     return 1.;
//   }
//   return (n * (n + 1)) / 2. + Sum(n - 1);
// }
//
// int main() {
//   int n;
//   cin >> n;
//
//   cout << Sum(n);
//
//   return 0;
// }

#include <iostream>

using namespace std;

void fd(int n, int& min, int& sum_p, int p = 1) {
  if (n == 0) {
    return;
  }

  int dig = n % 10;

  if (dig < min) {
    min = dig;
  }

  fd(n / 10, min, sum_p, p+1);

  if (dig == min) {
    sum_p += p;
  }
}

int main() {
  int n, min = 9, sum_p = 0;
  cin >> n;
  fd(n, min, sum_p);
  cout << "min: " << min << endl;
  cout << "sum: " << sum_p << endl;
  return 0;
}
