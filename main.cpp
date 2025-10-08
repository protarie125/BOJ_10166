#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;
using vb = vector<bool>;
using vvb = vector<vb>;

ll D1, D2;
vvb popped;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> D1 >> D2;

  popped = vvb(2001, vb(2001, false));
  ll ans = 0;
  for (auto x = D1; x <= D2; ++x) {
    for (auto i = 0; i < x; ++i) {
      const auto& d = std::gcd(i, x);
      const auto& a = i / d;
      const auto& b = x / d;
      if (!popped[a][b]) {
        ++ans;
        popped[a][b] = true;
      }
    }
  }

  cout << ans;

  return 0;
}
