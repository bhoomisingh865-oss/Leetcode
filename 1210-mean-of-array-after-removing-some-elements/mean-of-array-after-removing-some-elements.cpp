class Solution {
public:
    double trimMean(vector<int>& arr) {
        int n= arr.size();
        sort(arr.begin(), arr.end());
        int rem= (5*n)/100;
        int sum=0;
        for(int i=rem; i<n-rem; i++){
            sum+=arr[i];

        }
        int m= n-(2*rem);
        return double(sum)/m;
    }
};