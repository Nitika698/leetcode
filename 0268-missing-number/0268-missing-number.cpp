class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        for(int x = 0;x<=n;x++){
            bool found = false;
            for(int i =0;i<n;i++){
                if(nums[i] == x){
                    found = true;
                    break;
                }
            }

            if(found == false){
                return x;
               
            }
        }
        return -1;
    }
};