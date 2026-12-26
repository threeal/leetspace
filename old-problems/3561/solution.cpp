#include <string>

class Solution {
 public:
  std::string resultingString(std::string s) {
    std::size_t n{0};
    for (std::size_t i{0}; i < s.size(); ++i) {
      if (n != 0) {
        const char a = s[n - 1] - 'a', b = s[i] - 'a';
        if ((a + 1) % 26 == b || (b + 1) % 26 == a) {
          --n;
          continue;
        }
      }
      s[n++] = s[i];
    }
    s.resize(n);
    return s;
  }
};
