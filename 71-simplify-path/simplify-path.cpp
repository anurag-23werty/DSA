class Solution {
public:
    string simplifyPath(string path) {
        stringstream ss(path);
        stack<string>st;
        string ans="";
        string word="";
        while(getline(ss,word,'/')){
            if(word!="." && word!=".." && !word.empty()){
                st.push(word);

            }
            if(word==".."){
                if(!st.empty()) st.pop();
            }
        }
            
            if(st.empty()) return "/";
            while(!st.empty()){
                ans = "/"+st.top()+ans;
                st.pop();

            }

        
        return ans;

        
    }
};