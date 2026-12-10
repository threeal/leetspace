#include <vector>

class Solution {
 public:
  std::vector<int> arrayChange(std::vector<int>& nums, std::vector<std::vector<int>>& operations) {
    return std::vector<int>(nums.size() + operations.size());
  }
};
