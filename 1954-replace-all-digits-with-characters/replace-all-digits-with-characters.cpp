class Solution {
public:
    char shift( char c , int x){
        char cx = char(int(c) + x );
        return cx;
    }
    string replaceDigits(string s) {
        for (int i =0 ; i < s.size() ; i++) {
            if(i%2 != 0 ){
                s[i] = int(s[i] - '0');
                char cx = shift(s[i-1] , s[i] );
                s[i]  = cx;
            } else continue;
        }
        return s;
    }
};