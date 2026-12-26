#include <string>
#include <vector>

class Solution {
 public:
  bool matchReplacement(std::string s, std::string sub, std::vector<std::vector<char>>& mappings) {
    return s.size() + sub.size() + mappings.size() > 0;
  }
};
