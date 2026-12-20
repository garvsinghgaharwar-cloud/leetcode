class Solution {
public:
    int strStr(string haystack, string needle) {
        int c=needle.size();
        for(int i=0;i<haystack.size();i++){
            string g=haystack.substr(i,c);
            if(g==needle){
                return i;
                break;
            }
        }
        return -1;
    }
};