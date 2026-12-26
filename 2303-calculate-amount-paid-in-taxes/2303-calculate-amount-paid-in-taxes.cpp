class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) {
        int prev=0;
        double ans=0;
        for(int i=0;i<brackets.size();i++){
            if(income!=0){
                int mini=min(income,brackets[i][0])-prev;
                if(mini >0){
                    ans=ans+((mini*brackets[i][1])/100.0);
                    prev=brackets[i][0];
                }
            }
        }
        return ans;
    }
};