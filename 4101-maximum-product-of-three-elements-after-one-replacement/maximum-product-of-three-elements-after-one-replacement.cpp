class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest=0;
        long long seclargest=0;
        for(int i=0; i<nums.size(); i++){
            nums[i]=abs(nums[i]);
            if(nums[i]>=largest){
                seclargest=largest;
                largest=nums[i];
            }
            else if(nums[i]>seclargest){
                seclargest=nums[i];
            }
        }
        return largest*seclargest*100000;
        
    }
};