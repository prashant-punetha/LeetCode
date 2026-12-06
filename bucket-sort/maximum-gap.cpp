class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n=nums.size();
        if(n<2){return 0;}
        sort(nums.begin(),nums.end());
        int max_=INT_MIN;
        for(int i=1;i<n;i++){
            int m=nums[i]-nums[i-1];
            max_=max(m,max_);
        }
        return max_;
    }
};