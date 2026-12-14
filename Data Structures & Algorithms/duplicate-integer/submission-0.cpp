class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>dupe;

        for(int i=0;i<n;i++){
            if(dupe.count(nums[i])){
                return true;
            }
            dupe.insert(nums[i]);
        }
  
            return false;
    }
 };
        