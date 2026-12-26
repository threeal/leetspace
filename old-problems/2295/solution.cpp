#include <unordered_map>
#include <vector>

class Solution {
 public:
  std::vector<int> arrayChange(
      std::vector<int>& nums, std::vector<std::vector<int>>& operations) {
    std::unordered_map<int, std::size_t> indices{};
    for (std::size_t i{0}; i < nums.size(); ++i) {
      indices[nums[i]] = i;
    }

    for (const auto& operation : operations) {
      std::size_t i{indices[operation[0]]};
      nums[i] = operation[1];
      indices[operation[1]] = i;
    }

    return nums;
  }
};
