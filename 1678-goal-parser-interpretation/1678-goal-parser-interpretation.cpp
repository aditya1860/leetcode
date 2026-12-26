class Solution {
public:
    string interpret(string command) {
        int n=command.size();
        vector<int>str;
        string ans="";
        for(int i=0;i<n;i++){
            if(i<n-1 && command[i]=='(' && command[i+1]==')'){
                str.push_back('o');
            }
            else if(command[i]!='(' && command[i]!=')'){
                str.push_back(command[i]);
            }
        }
        for(int i=0;i<str.size();i++){
            ans+=str[i];
        }
        return ans;
    }
};