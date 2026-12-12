#include <cstdlib>
#include <vector>

class Solution {
 public:
  long long maxProduct(std::vector<int>& nums) {
    int a{std::abs(nums[0])}, b{std::abs(nums[1])};
    if (b > a) {
      const int temp{a};
      a = b;
      b = temp;
    }

    for (std::size_t i{2}; i < nums.size(); ++i) {
      const int c{std::abs(nums[i])};
      if (c > b) {
        if (c > a) {
          b = a;
          a = c;
        } else {
          b = c;
        }
      }
    }

    return 100000LL * a * b;
  }
};
