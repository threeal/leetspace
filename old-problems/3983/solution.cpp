#include <string>

class Solution {
 public:
  bool canMakeSubsequence(std::string s, std::string t) {
    return s.size() > t.size();
  }
};
