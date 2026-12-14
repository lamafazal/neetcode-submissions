class Solution {
public:
    int singleNumber(vector<int>& nums) {
         int n=nums.size();
        unordered_map<int,int>hashmp;


        for(int i=0;i<n;i++){
            hashmp[nums[i]]++;
        }

        for(auto it:hashmp){
            if(it.second==1){
                return it.first;
            }
        }
        return -1;
        
    }
};
