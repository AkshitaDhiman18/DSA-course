class RecentCounter {
public:
    int counter;
    RecentCounter() {
        counter=0;
        
    }

    queue<int>q;
    
    int ping(int t) {

        q.push(t);
        int counter=0;

        int b1= t-3000;
        int b2= t;

        int i=0;
        int size=q.size();
        while(i<size){
            int x= q.front();

            if((b1<=x) && (b2>=x)){
                counter++;

                q.pop();
                q.push(x);
            }else{
                q.pop();
            }

            i++;
        }

        return counter;

        
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */