class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n=nums.size();
        int i;

       vector<int> hashm(n+1, 0);

        for( i=0;i<n;i++){
            hashm[nums[i]]++;
        }

        for( i=0;i<n+1;i++){
            if(hashm[i]==0){
                break;
            }
        }
        return i;
        
    }
};
