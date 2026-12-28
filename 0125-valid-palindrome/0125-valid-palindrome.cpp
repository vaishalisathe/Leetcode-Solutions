class Solution {
public:
bool isPalindromeHelper(string &ans, int start, int end){ 
    
        
            if(start>=end){
                return true;
            }
              if(ans[start]!=ans[end]){
                return false;
            }
            return isPalindromeHelper(ans, start+1, end-1);
    
        }
        bool isPalindrome(string s) {
            int n=s.size();
        // Make everything into lowercase
        for(int i=0; i<n; i++){
            if(s[i]>='A' && s[i]<='Z'){
            s[i]=s[i]-'A'+'a';
            }
        }
        // Remove non-alphanumeric characters
            string ans="";
            for(int i=0; i<n; i++){
                if(isalnum(s[i])){
                    ans+=s[i];
                }
            }
            return isPalindromeHelper(ans, 0, ans.size()-1);
        }
};