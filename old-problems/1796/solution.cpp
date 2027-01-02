#include <string>

class Solution {
 public:
  int secondHighest(std::string s) {
    int flags{0};
    for (const char c : s) {
      if (c <= '9') flags |= 1 << (c - '0');
    }

    for (int i{9}; i >= 0; --i) {
      if ((flags & (1 << i)) != 0) {
        for (int j{i - 1}; j >= 0; --j) {
          if ((flags & (1 << j)) != 0) return j;
        }
      }
    }

    return -1;
  }
};
