class Solution {
public:

void helper(int i , int n , vector<int>& temp , vector<vector<int>>& arr,vector<int>& nums)
{
    if(i == n)
    {
       arr.push_back(temp) ;
       return ;
    }

    //exclude
    helper(i+1,n,temp,arr,nums) ; 

    //include
    temp.push_back(nums[i]) ;
    helper(i+1,n,temp,arr,nums) ; 

    temp.pop_back(); 
}


    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size() ;
       vector<int> temp ; 
       vector<vector<int>> ans ;

       helper(0,n,temp,ans,nums) ;

       return ans ; 
    }
};