class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        if(s1==s2)return true;
        // vector<int>v(26,0);
        // for(int i=0;i<s1.size();i++){
        //     v[s1[i]-'a']++;
        // }
        // for(int j=0;j<s2.size();j++){
        //     v[s2[j]-'a']--;
        // }
        // for(int i=0;i<v.size();i++){
        //     if(!v.empty())return false;
        // }
        for(int i=0;i<s1.size();i++){
            for(int j=i+1;j<s1.size();j++){
                swap(s1[i],s1[j]);
                if(s1==s2){
                    return true;
                }
                swap(s1[i],s1[j]);
            }
        }
        return false;
    }
};
