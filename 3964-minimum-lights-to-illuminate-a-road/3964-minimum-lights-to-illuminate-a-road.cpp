class Solution {
public:
    void addInterval(set<pair<int,int>> &st,int l, int r){
        auto it=st.lower_bound({l,INT_MIN});
        if(it!=st.begin() && prev(it)->second>=l){
            --it;
        }
        while(it!=st.end() && it->first<=r){
            l=min(l,it->first);
            r=max(r,it->second);
            it=st.erase(it);
        }
        st.insert({l,r});
    }
    int minLights(vector<int>& lights) {
        //step 1 find non illuminated position
        int n=lights.size();
        vector<bool> illuminated(n,false);//T=illuminated 
        set<pair<int,int>> s;
        for(int i=0;i<n;i++){
            if(lights[i]==0)continue;
            int st=max(0,i-lights[i]);
            int end=min(n-1,i+lights[i]);
            addInterval(s,st,end);
        }
        for(auto it:s){
            for(int i=it.first;i<=it.second;i++)illuminated[i]=true;
        }
        //step 2:use dp to detrmine no of used additional bulbs
        vector<int> dp(n,0);
        if(illuminated[0])dp[0]=0;
        else dp[0]=1;
        for(int i=1;i<n;i++){
            if(illuminated[i])dp[i]=dp[i-1];
            else{
                //place bulb at i-1 which also illuminates i-2
                dp[i]=(i-3>=0)?dp[i-3]:0;
                dp[i]++;
            }
        }
        for(int i=0;i<n;i++)cout<<illuminated[i];
        return dp[n-1];
        
    }
};