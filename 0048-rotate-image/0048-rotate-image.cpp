class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size()-1 ;


        for(int i=0 ; i<= n ;i++){
            for(int j=i+1; j<= n ; j++){
                swap(matrix[i][j] , matrix[j][i]) ;
            }
        }

        for(int i=0 ;i<= n ; i++){
            int first = 0 , second=  n ; 
            while(first < second){
                swap(matrix[i][first] , matrix[i][second]);
                first++ , second-- ;
            }
        }
        
    }
};