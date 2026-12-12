#include <string>

class Solution {
 public:
  int minimumBuckets(std::string hamsters) {
    const std::size_t n{hamsters.size()};
    if (n == 1) return hamsters[0] == 'H' ? -1 : 0;

    if (hamsters[0] == 'H' && hamsters[1] == 'H') return -1;
    for (std::size_t i{2}; i < n; ++i) {
      if (hamsters[i - 2] == 'H' && hamsters[i - 1] == 'H' &&
          hamsters[i] == 'H') return -1;
    }
    if (hamsters[n - 2] == 'H' && hamsters[n - 1] == 'H') return - 1;

    int h{0};
    for (const char c : hamsters) {
      if (c == 'H') ++h;
    }

    int hdh{0};
    for (std::size_t i{2}; i < n; ++i) {
      if (hamsters[i] == 'H' && hamsters[i - 2] == 'H') {
        ++hdh;
        i += 2;
      }
    }

    return h - hdh;
  }
};
