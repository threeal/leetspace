#include <vector>

class Solution {
 public:
  std::vector<bool> friendRequests(int n, std::vector<std::vector<int>>& restrictions, std::vector<std::vector<int>>& requests) {
    return std::vector<bool>(n + restrictions.size() + requests.size());
  }
};
