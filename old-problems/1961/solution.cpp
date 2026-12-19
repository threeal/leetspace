#include <string>
#include <vector>

class Solution {
 public:
  bool isPrefixString(std::string s, std::vector<std::string>& words) {
    return s.size() + words.size() == 0;
  }
};
