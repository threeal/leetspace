#include <vector>

class Solution {
 public:
  std::vector<int> sortItems(int n, int m, std::vector<int>& group, std::vector<std::vector<int>>& beforeItems) {
    return {n, m, static_cast<int>(group.size() + beforeItems.size())};
  }
};
