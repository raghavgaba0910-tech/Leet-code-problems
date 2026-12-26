class Solution {
public:
    string convertToTitle(int columnNumber) {
        string ans = "";
        if(columnNumber <= 26){
            ans.push_back(columnNumber + 'A' - 1) ;
            return ans ;
        }
        while (columnNumber > 0 ) {
            columnNumber--;
            int x = columnNumber % 26 ;
            ans.push_back(char(x + 'A'));
            columnNumber /= 26 ;
        }
        reverse(ans.begin(), ans.end());
        return ans ;

    }
};