
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());

        if(s.size() >= 3) {
            auto it = s.rbegin();
            advance(it, 2);
            return *it;
        }
        
        return *s.rbegin();
    }
};
