class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int x=matrix.size();
        int y=matrix[0].size();
        for(int i=0;i<x;i++){
            if(target>=matrix[i][0]&&target<=matrix[i][y-1]){
                 for(int j=0;j<y;j++){
                
                    if(target==matrix[i][j]){
                        return 1;
                    }
                 }

            }
           
                    
                
            
            
        }
        return 0;
        
    }
};