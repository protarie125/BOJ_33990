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

ll N, A, B, C;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> N;
  ll ans = -1;
  while (0 < (N--)) {
    cin >> A >> B >> C;

    const auto& x = A + B + C;
    if (512 <= x) {
      if (ans == -1)
        ans = x;
      else
        ans = min(ans, x);
    }
  }

  cout << ans;

  return 0;
}
