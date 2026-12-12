class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long num0 = nums[0];
        long long num1 = nums[1];
        long long numN2 = nums[n - 2];
        long long numN1 = nums[n - 1];
        long long maxi = max({abs(num0 * num1),abs(numN1 * numN2),abs(num0 * numN1)});
        return maxi * 100000LL;
    }
};