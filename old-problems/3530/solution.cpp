#include <vector>

class Solution {
 public:
  int maxProfit(int n, std::vector<std::vector<int>>& edges, std::vector<int>& score) {
    return n + static_cast<int>(edges.size() + score.size());
  }
};
