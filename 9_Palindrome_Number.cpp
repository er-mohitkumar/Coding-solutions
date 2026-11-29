class Solution {
public:
    bool isPalindrome(int x) {
        int y = 0, z=x; 
        while(z--){
            int j = z%10;
            y = y*10 + j;
            z = z/10;
        }
        cout<<x<<" "<<y<<endl;
        return true?x==y:false;
    }
};