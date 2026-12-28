class Solution {
public:
    int minSwapsCouples(vector<int>& row) {
        int swaps=0;
        for(int i=0; i<row.size(); i=i+2){
            int partner= row[i]^1;
            if(row[i+1]!=partner){
                for(int j=i+2; j<row.size(); j++){
                    if(row[j]==partner){
                        swap(row[i+1], row[j]);
                        swaps++;
                        break;
                    }
                }
            }
        }
        return swaps;
    }
};