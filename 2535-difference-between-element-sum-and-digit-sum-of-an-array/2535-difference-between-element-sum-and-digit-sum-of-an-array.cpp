class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int elemsum=0;
        int digitsum=0;
        for(int i=0;i<nums.size();i++){
            elemsum+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]>9){
                int n=nums[i];
                while(n>0){
                    int last=n%10;
                    digitsum+=last;
                    n/=10;
                }
            }
            else digitsum+=nums[i];
        }
        return abs(elemsum-digitsum);
    }
};