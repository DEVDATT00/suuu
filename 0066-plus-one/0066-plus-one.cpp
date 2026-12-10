class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int x = digits.size();
        for (int i = x - 1; i >= 0; i--) {
            digits[i]++;
            if (digits[i] < 10)
                return digits;
            digits[i] = 0;
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};