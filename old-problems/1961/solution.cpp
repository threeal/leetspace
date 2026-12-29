#include <string>
#include <vector>

class Solution {
 public:
  bool isPrefixString(std::string s, std::vector<std::string>& words) {
    std::size_t n{0};
    for (std::size_t i{0}; i < words.size(); ++i) {
      if (n + words[i].size() > s.size()) return false;
      for (std::size_t j{0}; j < words[i].size(); ++n, ++j) {
        if (s[n] != words[i][j]) return false;
      }
      if (n == s.size()) return true;
    }
    return n == s.size();
  }
};
