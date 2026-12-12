class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxcount =0;
        int count =0;
        int n= nums.size();

        for(int i=0;i<n;i++){
            if(nums[i]==1){
                count ++;
            }
            else{
                maxcount = max(maxcount,count);
                count =0;
            }
        }

        return max(maxcount,count);
    }
};