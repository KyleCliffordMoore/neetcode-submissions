class Solution {
public:
    int hammingWeight(uint32_t n) {

        int count = n & 1;
        for (size_t _ = 0; _ < sizeof(uint32_t) * 8; _++) {

            n >>= 1;
            count += (n) & 1;
        }

        return count;
    }
};
