#include <vector>

class Solution {
 public:
  int minLights(std::vector<int>& lights) {
    const int n = lights.size();

    std::vector<int> intensities(n + 1, 0);
    for (int i{0}; i < n; ++i) {
      if (lights[i] != 0) {
        intensities[std::max(0, i - lights[i])] += 1;
        intensities[std::min(n, i + lights[i] + 1)] -= 1;
      }
    }

    int bulbs{0}, intensity{0};
    for (int i{0}; i < n; ++i) {
      intensity += intensities[i];
      if (intensity == 0) {
        ++intensity;
        --intensities[std::min(n, i + 3)];
        ++bulbs;
      }
    }

    return bulbs;
  }
};
