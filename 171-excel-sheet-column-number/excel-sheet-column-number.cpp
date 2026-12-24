class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans = 0 ; 
        int n = columnTitle.size();
        if(n == 1){ 
            ans = ans + (columnTitle[0] - 'A' + 1) ;
            return ans;
        }
        for(int  i = 0 ; i < n ; i++) {
            int x = (columnTitle[0] - 'A' + 1);
            ans = ans*26 + (columnTitle[i] - 'A' + 1);
        }          
        return ans;
    }
};