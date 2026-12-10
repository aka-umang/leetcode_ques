class Solution {
public:

    void sieve(vector<bool>& isPrime, int maxi){
        isPrime[0]=isPrime[1]=false;

        for(int i=2;i<=maxi;i++){
            if(!isPrime[i]) continue;
            for(int mul=2*i;mul<=maxi;mul+=i){
                isPrime[mul]=false;
            }
        }
    }

    int minJumps(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 0;
        
        unordered_map<int,vector<int>> mp;
        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=max(maxi,nums[i]);
            mp[nums[i]].push_back(i);
        }

        vector<bool>isPrime(maxi+1,true);
        sieve(isPrime,maxi);

        unordered_set<int>s;
        unordered_set<int>primeSet;
        
        queue<int>que; que.push(0); s.insert(0);
        
        int t=1;
        while(!que.empty()){
            int k=que.size();
            while(k--){
                int u=que.front(); que.pop();
                
                if(u-1>=0 && !s.count(u-1)){
                    if(u-1==n-1) return t;
                    que.push(u-1);
                    s.insert(u-1);
                }

                if(u+1<n && !s.count(u+1)){
                    if(u+1==n-1) return t;
                    que.push(u+1);
                    s.insert(u+1);
                }

                if(!primeSet.count(nums[u]) && isPrime[nums[u]]){
                    primeSet.insert(nums[u]);
                    for(int val=nums[u];val<=maxi;val+=nums[u]){
                        if(!mp.count(val)) continue;

                        for(int& j: mp[val]){
                            if(s.count(j)) continue;
                            if(j==n-1) return t;
                            s.insert(j);
                            que.push(j);
                        }
                    }
                }
            }
            t++;
        }
        return n-1;
    }

};