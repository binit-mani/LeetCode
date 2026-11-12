class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int len = 0;
        
        for(int i=0;i<nums.size();i++){
            int l = 1;
            for(int j = i+1;j<nums.size();j++){
                if(nums[j] < nums[j-1])l++;
                else l = 1;
                len = max(len,l);
            }
            len = max(len,l);
        }
        for(int i=0;i<nums.size();i++){
            int l = 1;
            for(int j = i+1;j<nums.size();j++){
                if(nums[j] > nums[j-1])l++;
                else l = 1;
                len = max(len,l);
            }
            len = max(len,l);
        }
        return len;
    }
};