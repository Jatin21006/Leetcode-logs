class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n=tasks.size();
        for(int i=0;i<n;i++){
            tasks[i].push_back(i);
        }
        sort(tasks.begin(),tasks.end(),[](const vector<int>& a,const vector<int>& b){
            if(a[0]!=b[0])return a[0]<b[0];
            else if(a[1]!=b[1])return a[1]<b[1];
            return a[2]<b[2];
        });
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        long long time=tasks[0][0];
        vector<int> order;
        int i=0;
        while(order.size()<n){
            //push all available task in priority queue
            while(i<n && tasks[i][0]<=time){
                q.push({tasks[i][1],tasks[i][2]});//their processing time and index
                i++;
            }
            //if no available task, just increase timer
            if(q.empty()){
                time=tasks[i][0];
                continue;
            }
            //do task with shortest processing time;
            auto it=q.top();
            q.pop();
            order.push_back(it.second);
            time+=it.first;
        }
        return order;
        
    }
};