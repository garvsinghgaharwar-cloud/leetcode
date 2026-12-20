class Solution {
public:
    int lengthOfLastWord(string s) {
        int count=0;
        int a=s.size();
        int end=s.size()-1;
        while(s[end]==' '){
                end--;
            }
        for(int i=end;i>=0;i--){
            if(s[i]!=' '){
                ++count;
            }
            else{
                break;
            }
        }
        return count;
    }
};