class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.size();
        int count=0;
        bool counting=false;
        for(int i=n-1;i>=0;i--){
            if(s[i]!=' '){
                counting=true;  
                count++;  
            }
            else if(counting){
                break;
            }
        }
        return count;
    }
};