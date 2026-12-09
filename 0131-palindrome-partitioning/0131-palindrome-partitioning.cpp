class Solution {
public:
     bool isPalindrome(const string& str) {
        int left = 0, right = str.size() - 1;
        while (left < right) {
            if (str[left++] != str[right--]) return false;
        }
        return true;
    }

void helper(int i , int n ,vector<string>& temp,vector<vector<string>>& ans,string str,string& s)
{
     if(i == n)
     {
       if (str.empty()) {
                ans.push_back(temp);
            }
        return ;
     }

    str = str + s[i] ;

  // Choice 1: Cut here ONLY if current substring is a palindrome
    if(isPalindrome(str))
    {
        temp.push_back(str) ;
        helper(i+1,n,temp,ans,"",s) ;
        temp.pop_back() ;
    }

    // Choice 2: Extend current substring
        if (i + 1 < n) {
            helper(i + 1, n, temp, ans, str, s);
        }
}


    vector<vector<string> > partition(string s) 
    {
    vector<string> temp ; 
    vector<vector<string>>ans ;
    int n = s.length() ;
    string str = "" ;

    helper(0 , n , temp,ans,str,s) ;
    return ans ;
    }
};