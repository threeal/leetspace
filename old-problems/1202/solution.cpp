#include <string>
#include <vector>

class Solution {
 public:
  std::string smallestStringWithSwaps(std::string s, std::vector<std::vector<int>>& pairs) {
    return std::string(s.size() + pairs.size(), 'a');
  }
};
