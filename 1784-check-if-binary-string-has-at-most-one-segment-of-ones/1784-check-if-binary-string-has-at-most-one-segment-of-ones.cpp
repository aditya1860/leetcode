class Solution {
public:
    bool checkOnesSegment(string s) {
        int n=s.size();
        int cnt=0;
        vector<int>v;
        for(int i=0;i<n-1;i++){
            if(s[i]=='1' && s[i+1]=='1'){
                continue;
            }
            // v.push_back(1);
            else if(s[i]=='1' && s[i+1]=='0'){
                v.push_back(1);
                v.push_back(0);
            }
            else if(s[i]=='0' && s[i+1]=='1'){
                v.push_back(0);
                v.push_back(1);
            }
        }
        for(int i=0;i<v.size();i++){
            if(v[i]==1)cnt++;
        }
        return cnt<2;
    }
};