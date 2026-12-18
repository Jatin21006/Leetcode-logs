class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        int n=heights.size();
        priority_queue<int,vector<int>,greater<int>> climb;
        int total_sum=0;
        for(int i=0;i<n;i++){
            if(i==n-1)return i;
            int diff=heights[i+1]-heights[i];
            if(diff<=0)continue;
            climb.push(diff);
            while(climb.size()>ladders){
                total_sum+=climb.top();
                climb.pop();
            }
            if(total_sum>bricks)return i;
        }
        return -1;
        
    }
};