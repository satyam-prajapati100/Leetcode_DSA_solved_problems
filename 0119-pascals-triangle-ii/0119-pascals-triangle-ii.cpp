class Solution {
public:
    void gerenateRow(int index , vector<int>&ans){
        long long res = 1 ;
        ans.push_back(1);
        for(int col = 1 ; col <index ;col++){
            res = res * (index - col) ; 
            res = res / (col);
            ans.push_back(res);
        }

    }
    vector<int> getRow(int rowIndex) {
        vector<int>ans ; 
        
        gerenateRow(rowIndex+1 , ans);

        return ans ;


    }
};