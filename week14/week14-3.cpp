//week14-3.cpp Math ²Ä4ÃD
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort (nums.begin(), nums.end());
        int N = nums.size();
        for (int i=N-1; i>=2; i--){
            if (nums[i-2]+nums[i-1] > nums[i]) {
                return nums[i-2] + nums[i-1] + nums[i];
            }
        }
        return 0;
    }
};
