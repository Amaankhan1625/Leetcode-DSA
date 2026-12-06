class Solution {
public:

void helper(vector<char>& str , int l ,int r)
{
    if(l>=r) return ;
    swap(str[l],str[r]) ;

    helper(str,l+1,r-1) ;
}

    void reverseString(vector<char>& s) 
    {

        int l = 0 ; 
        int r = s.size()-1 ;

        helper(s,l,r) ;
        
    }
};