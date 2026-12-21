#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

class Solution {
 public:
  bool possiblyEquals(std::string s1, std::string s2) {
    std::vector<std::vector<char>> cache(
        s1.size(), std::vector<char>(s2.size(), 0));
    return isEquals(s1, s2, cache, 0, 0);
  }

 private:
  static bool isEquals(
      const std::string& s1, const std::string& s2,
      std::vector<std::vector<char>>& cache, std::size_t i1, std::size_t i2) {
    if (i1 >= s1.size() || i2 >= s2.size()) {
      return i1 == s1.size() && i2 == s2.size();
    }

    if (cache[i1][i2] != 0) {
      return cache[i1][i2] == 1;
    }

    std::cout << s1.substr(i1) << " " << s2.substr(i2) << "\n";
    if (s1[i1] == s2[i2] && isEquals(s1, s2, cache, i1 + 1, i2 + 1)) {
      std::cout << "true" << "\n";
      cache[i1][i2] = 1;
      return true;
    }

    if (s2[i2] <= '9') {
      const std::size_t i{i1 + s2[i2] - '0'};
      std::cout << "i " << i << "\n";
      if (i <= s1.size() && isEquals(s1, s2, cache, i, i2 + 1)) {
      std::cout << "true" << "\n";
        cache[i1][i2] = 1;
        return true;
      }

      if (i2 + 1 < s2.size() && s2[i2 + 1] <= '9') {
        const std::size_t i{i1 + (s2[i2] - '0') * 10 + (s2[i2 + 1] - '0')};
      std::cout << "ii " << i << "\n";
        if (i <= s1.size() && isEquals(s1, s2, cache, i, i2 + 2)) {
          std::cout << "true" << "\n";
          cache[i1][i2] = 1;
          return true;
        }
      }
    }

    std::cout << "false" << "\n";
    cache[i1][i2] = 2;
    return false;
  }
};
