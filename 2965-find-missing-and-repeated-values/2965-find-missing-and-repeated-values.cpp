class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int>ans;
        unordered_map<int,int>M ;
        int n = grid.size();

        int exsum , actsum = 0 , a=0 , b =0 ;

        for(int i=0 ;i<n ;i++){
            for(int j=0 ; j<n ;j++){
                actsum +=grid[i][j];

                if(M.find(grid[i][j]) != M.end()){
                    a = grid[i][j];
                    ans.push_back(a);
                }

                M.insert({grid[i][j], 1});
            }
        }

        exsum = n*n *(n*n+1)/2 ;
        b= exsum+a-actsum ;
        ans.push_back(b);

        return ans ;
    }

};