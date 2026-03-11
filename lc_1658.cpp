// UID - 24BCS12303

class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        long long maxSum = 0;
        for(auto x : nums) maxSum += x;

        long long need = maxSum - x;
        if(need < 0) return -1;
        if(need == 0) return nums.size();

        int i = 0;
        long long sum = 0;
        int mx = -1;
        int j = 0;

        while(j < nums.size()){
            sum += nums[j];
            while(sum > need && i <= j){
                sum -= nums[i];
                i++;
            }
            if(sum == need){
                mx = max(mx, j - i + 1);
            }
            j++;
        }
        if(mx == -1) return -1;
        return nums.size() - mx;
    }
};