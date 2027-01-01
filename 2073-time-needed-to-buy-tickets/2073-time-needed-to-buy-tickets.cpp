class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {

        //approach 1: queue simulatiom
        /*queue<int> q;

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

        return time_taken;*/

        //approach 2: mathematics

        
        int time_taken=0;
        for(int i=0; i<tickets.size(); i++){

            if(i<k){
                time_taken+=min(tickets[k], tickets[i]);
            }else if(i==k){
                time_taken+=tickets[i];
            }else if(i>k){
                time_taken+=min(tickets[k]-1, tickets[i]);
            }

            }

            return time_taken;

    }
};