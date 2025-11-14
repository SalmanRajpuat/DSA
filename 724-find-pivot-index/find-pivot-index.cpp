class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long leftSum = 0;
        for(int i=0; i<nums.size(); ++i){
            if(2*leftSum + nums[i] == total) return i;
            leftSum+= nums[i];
        }
        return -1;
    }
};