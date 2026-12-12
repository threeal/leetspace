#include <cstdlib>
#include <vector>

class Solution {
 public:
  int minimumAverageDifference(std::vector<int>& nums) {
    const int n = nums.size();

    long long rsum{0};
    for (const int num : nums) rsum += num;

    long long lsum{0};
    long long minDiff{rsum};
    int minI{0};

    for (int i = 0; i < n - 1; ++i) {
      lsum += nums[i];
      rsum -= nums[i];
      const long long diff{
          std::abs((lsum / (i + 1)) - (rsum / (n - i - 1)))};

      if (diff < minDiff) {
        minDiff = diff;
        minI = i;
      }
    }

    lsum += nums[n - 1];
    const long long diff{lsum / n};
    if (diff < minDiff) minI = n - 1;

    return minI;
  }
};
