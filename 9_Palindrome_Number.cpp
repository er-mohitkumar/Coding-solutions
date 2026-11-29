class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        long y = 0, z=x; 
        while(z!=0){
            int j = z%10;
            y = y*10 + j;
            z = z/10;
        }
        return true?x==y:false;
    }
};