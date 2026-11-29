class Solution {
public:
    bool isPalindrome(int x) {
        int y = 0, z=x; 
        while(z!=0){
            int j = z%10;
            cout<<"j -> "<<j<<endl;
            y = y*10 + j;
            cout<<"y -> "<<y<<endl;
            z = z/10;
        }
        cout<<x<<" "<<y<<endl;
        return true?x==y:false;
    }
};