class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        sort(bulbs.begin(), bulbs.end());
        vector<int> ans;
        int count=1;
        for(int i=1; i<n; i++){
            if(bulbs[i-1]==bulbs[i]){
                count++;
            }else{
                if(count%2==1){
                    ans.push_back(bulbs[i-1]);
                }
                count=1;
            }
        }
        if(n > 0 && count % 2 == 1) {
            ans.push_back(bulbs[n-1]);
        }    
        return ans;
        
    }
};