class Solution {
private:
    int bits(int n) {

        int count = 0;
        for (size_t _ = 0; _ < sizeof(int) * 8; _++) {
            count += n & 1;
            n >>= 1;
        }

        return count;
    }

public:
    vector<int> countBits(int n) {

        vector<int> bitCounts;
        for (int i = 0; i <= n; i++) {
            bitCounts.push_back(bits(i));
        }
        return bitCounts;

    }
};
