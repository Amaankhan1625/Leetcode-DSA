class Solution {
public:

bool helper(int z , int l , int i , int j ,int n ,int m ,string word , vector<vector<char>>& board)
{
    if( z == l)
    {
        return true ;
    }

    // Save current character and mark cell as visited
        char temp = board[i][j];
        board[i][j] = '#';

        bool found = false;

    // Up (row - 1)
        if (i > 0 && board[i - 1][j] == word[z]) {
            if (helper(z + 1, l, i - 1, j, n, m, word, board)) found = true;
        }
        // Down (row + 1)
        if (!found && i < n - 1 && board[i + 1][j] == word[z]) {
            if (helper(z + 1, l, i + 1, j, n, m, word, board)) found = true;
        }
        // Left (col - 1)
        if (!found && j > 0 && board[i][j - 1] == word[z]) {
            if (helper(z + 1, l, i, j - 1, n, m, word, board)) found = true;
        }
        // Right (col + 1)
        if (!found && j < m - 1 && board[i][j + 1] == word[z]) {
            if (helper(z + 1, l, i, j + 1, n, m, word, board)) found = true;
        }

    // Backtrack: restore original character
        board[i][j] = temp;

    return found ;
}
    bool exist(vector<vector<char>>& board, string word) {
           int n = board.size() ;
        int m = board[0].size() ;
        int l = word.size() ;

        int i = 0 ;
        int j = 0 ;

        for(i ; i < n ; i++)
        {
            for( j = 0 ;  j < m ; j++)
            {
                if (word[0] == board[i][j]) 
                {
                    // Only return true if the full word is found; otherwise keep searching
                    if (helper(1, l, i, j, n, m, word, board)) 
                    {
                        return true;
                    }

                }
            }
        }

            return false ;
    }
};