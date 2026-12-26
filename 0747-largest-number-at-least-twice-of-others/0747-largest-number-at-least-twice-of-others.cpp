class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n=nums.size();
        int k=-1;
        vector<int>arr(nums);
        sort(nums.begin(), nums.end());
        int largest=nums[n-1];
        int seclargest=nums[n-2];
        if(largest>=2*seclargest){
            for(int i=0;i<n;i++){
                if(arr[i]==largest){
                    return i;
                }
            }
        }
        return -1;
    }
};