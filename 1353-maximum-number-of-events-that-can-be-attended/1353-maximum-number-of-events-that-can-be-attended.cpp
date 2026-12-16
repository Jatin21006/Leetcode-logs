class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        sort(events.begin(),events.end(),[](const vector<int>& a,const vector<int>& b){
            if(a[1]!=b[1])return a[1]<b[1];
            return a[0]<b[0];

        });
        int ans=0;
        int n=events.size();
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            mini=min(mini,events[i][0]);        
            maxi=max(maxi,events[i][1]);        
        }
        set<int> days;
        for(int i=mini;i<=maxi;i++){
            days.insert(i);
        }
    
       
        for(int i=0;i<n;i++){
            int st=events[i][0];
            auto lb=days.lower_bound(st);
            int day=*lb;
            if(lb!=days.end() && events[i][1]>=day){
                ans++;
                days.erase(day);
            }
           
        }
        return ans;
        
    }
};