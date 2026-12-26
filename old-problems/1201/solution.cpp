class Solution {
 public:
  int nthUglyNumber(int n, int a, int b, int c) {
    return n ^ a ^ b ^ c;
  }
};
