class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            vector<int>temp(10,0);
            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){
                    if(temp[board[i][j]-'0']>0){
                        return false;
                    }
                    temp[board[i][j]-'0']++;
                }
                
            }
        }
        for(int i=0;i<9;i++){
            vector<int>temp(10,0);
            for(int j=0;j<9;j++){
                if(board[j][i]!='.'){
                    if(temp[board[j][i]-'0']>0){
                        return false;
                    }
                        
                    temp[board[j][i]-'0']++;
                }
                
            }
        }
        int i=0;
        
        while(i<9){
            int j=0;
            while(j<9){
                vector<int>temp(10,0);
                for(int k=i;k<i+3;k++){
                    for(int l=j;l<j+3;l++){
                        if(board[k][l]!='.'){
                            if(temp[board[k][l]-'0']>0){
                                return false;
                            }
                                
                            temp[board[k][l]-'0']++;
                        }
                    }
                }
                j+=3;
            }
            i+=3;
        }
        return true;
    }
};