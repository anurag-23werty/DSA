class Solution {
public:
    string removeKdigits(string num, int k) {
        int x= 0;
        stack<char>st;
        int n= num.length();
        
        for(int i=0;i<n;i++){
            while(!st.empty() && st.top()>num[i] && x<k){
                x++;
                
                st.pop();
                
                
            }
            st.push(num[i]);
        }
        while(x<k && !st.empty()){
            st.pop();
            x++;
        }
        string ans="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();

        }
        reverse(ans.begin(),ans.end());
        int i=0;
        while(i<ans.length()&&ans[i]=='0') i++;
        ans=ans.substr(i);
        return ans.empty() ? "0": ans;

        
    }
};