class Solution {
public:
    int n;
    
    //O(N/2) O(N/2)
    bool solve(string& s,int i,int j){ //recursively check for pallin
        if(i>=j) return true;
        if(s[i]==s[j]){
            return solve(s,i+1,j-1);
        }
        else {return false;}
    }

    int countSubstrings(string s) {
        n=s.size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(solve(s,i,j)){
                    count++;
                }
            }
        }
        return count;
    }
};