class Solution {
public:
    int n;
    
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        n=quality.size();

        vector<pair<double,int>> ratio;

        for(int i=0;i<n;i++){  
            double r=(double)wage[i]/quality[i];
            ratio.push_back({r,quality[i]});
        }

        sort(ratio.begin(),ratio.end()); 

        int qua_sum=0;
        priority_queue<double> pq; 
        
        for(int i=0;i<=k-1;i++){
            int x=ratio[i].second;
            pq.push(x);
            qua_sum+=x;
        }

        double mini=ratio[k-1].first*qua_sum;

        for(int m=k;m<n;m++){
            double man_ratio=ratio[m].first;
            int x=ratio[m].second;

            qua_sum+=x;
            pq.push(x);
            
            if(pq.size()>k){
                int x=pq.top(); pq.pop();
                qua_sum-=x;
            }
            mini=min(mini,qua_sum*man_ratio);
        }

        return mini;
    }
};