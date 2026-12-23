class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       int i,j,k,l,m,n;
       char ch;
       //box check
       for(i=0;i<board.size();i+=3){
        for(j=0;j<9;j+=3){
            for(k=i;k<i+3;k++){
                for(l=j;l<j+3;l++){
                    ch=board[k][l];
                    if(ch=='.')continue;
                    for(m=i;m<i+3;m++){
                        for(n=j;n<j+3;n++){
                            if(board[m][n]==ch && (m!=k || n!=l))return false;
                        }
                    }
                }
            }
        }
       }
       //col check
       for(j=0;j<9;j++){
        for(i=0;i<9;i++){
            if(board[i][j]!='.'){
                for(k=i+1;k<9;k++){
                    if(board[i][j]==board[k][j])return false;
                }
            }
        }
       }
       //row check
       for(i=0;i<9;i++){
        for(j=0;j<9;j++){
            if(board[i][j]!='.'){
                for(k=j+1;k<9;k++){
                    if(board[i][j]==board[i][k])return false;
                }
            }
        }
       }
       return true;
    }
};