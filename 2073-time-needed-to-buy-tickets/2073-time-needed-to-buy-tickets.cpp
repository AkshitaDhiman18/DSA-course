class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;

        int n= tickets.size();

        for(int i=0; i<n; i++){
            q.push(i);
        }

        int time_taken=0;

        while(tickets[k] != 0){
            int idx=q.front();
            tickets[idx]--;
            time_taken++;
        
            q.pop();

            if(tickets[idx] != 0){
                q.push(idx);
            }
        }

        return time_taken;

        
    }
};