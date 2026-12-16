class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        unordered_map<int, int> lastFull;//-1 means empty
        set<int> dryDays;
        int n=rains.size();
        vector<int> ans(n,1);
        for(int i=0;i<n;i++){
            if(rains[i]==0){
                dryDays.insert(i);//store index of drying day
            }
            //lake was previously empty
            else if(!lastFull.count(rains[i])){
                lastFull[rains[i]]=i;
                ans[i]=-1;
            }
            //lake is already full
            else{
                auto lb=dryDays.lower_bound(lastFull[rains[i]]);
                if(lb==dryDays.end())return {};//impossible to avoid flood
                //dry it
                lastFull[rains[i]]=i;
                ans[*lb]=rains[i];
                dryDays.erase(*lb);
                ans[i]=-1;

            }
        }
        return ans;
        
    }
};