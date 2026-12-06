class Solution {
public:
    int n;

    int solve(string& s){
        vector<int>next(n,-1);
        vector<int>curr(n,-1);

        int count=0;

        for(int i=n-1;i>=0;i--){
            for(int j=n-1;j>=i;j--){
                if(s[i]==s[j]){
                    curr[j]= (i+1>=j-1)? true : next[j-1];
                }
                else {
                    curr[j]= false;
                }
                
                if(curr[j]){       
                    count++;
                }
            }
            swap(next,curr);
        }    
        
        return count;
    }

    int countSubstrings(string s) {
        n=s.size();
       
        return solve(s);
    }
};