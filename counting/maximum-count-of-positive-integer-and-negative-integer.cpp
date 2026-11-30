class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int min_c=0;
        int max_c=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                max_c++;
            }
            if(nums[i]<0){
                min_c++;
            }
        }
        return max(max_c,min_c);
        
    }
};