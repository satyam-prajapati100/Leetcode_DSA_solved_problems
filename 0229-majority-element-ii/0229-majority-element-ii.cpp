class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n= nums.size() ;
        int cou1=0 , cou2= 0 ;
        int el1  , el2 ;

        for(int i=0 ;i<n ;i++){
            if(cou1 == 0 && el2 != nums[i]){
                cou1=1 ;
                el1 = nums[i];
            }
            else if (cou2 == 0 && el1 != nums[i]){
                cou2=1 ;
                el2=nums[i];
            }
            else if (el1 == nums[i]){
                cou1++ ;
            }
            else if (el2 == nums[i]){
                cou2++;
            }
            else {
                cou1-- ,cou2-- ;
            }
        }

        vector<int>ans ;
        cou1=0 , cou2=0 ;
        for(int i=0 ;i<n ;i++){
            if(el1 == nums[i]) cou1++;
            if(el2 == nums[i]) cou2++;

        }
        int mini=(int)(n/3)+1  ;

        if(cou1 >= mini) ans.push_back(el1);
        if(cou2 >= mini) ans.push_back(el2);
        if(el1 == el2){
            ans.pop_back();
        }

        sort(ans.begin() ,ans.end());

        return ans ;
   
    }
};