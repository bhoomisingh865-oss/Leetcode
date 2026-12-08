class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long totalsum=0;
        for(int i=0; i<n; i++){
            totalsum+=nums[i];
        }
        long long prefix=0;
        long long mindiff= LLONG_MAX;
        int ans=0;
        for(int i=0; i<n; i++){
            prefix+=nums[i];
            long long firstavg= prefix/(i+1);
            long long lastavg=0;
            if(i!=n-1){
              lastavg=(totalsum-prefix)/(n-i-1);
            }
            long long diff= abs(firstavg- lastavg);
            if(diff<mindiff){
                mindiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};