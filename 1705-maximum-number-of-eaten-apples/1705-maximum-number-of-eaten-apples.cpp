class Solution {
public:
    int eatenApples(vector<int>& apples, vector<int>& days) {
        int n=apples.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        int eaten=0;
        int day=0;
        while(!q.empty() || day<n){
            //put available apple in pq
            if(day<n && apples[day]>0){
                q.push({day+days[day],apples[day]});
            }
            //remove rotten apples;
            while(!q.empty() && day>=q.top().first){
                q.pop();
            }
            //eat one from top of queue
            if(!q.empty()){
                auto it=q.top();
                q.pop();
                it.second--;
                if(it.second>0)q.push(it);
                eaten++;
            }
            day++;
        }
        return eaten;
        
    }
};