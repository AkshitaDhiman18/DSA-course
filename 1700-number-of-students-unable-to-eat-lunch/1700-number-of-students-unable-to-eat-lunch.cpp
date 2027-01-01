class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {

        queue<int> q;
        stack<int> s;

        int n= students.size();

        for(int i=0; i<n; i++){
            q.push(students[i]);
        }

        for(int i=n-1; i>=0; i--){
            s.push(sandwiches[i]);
        }

        int count=0;

        while(!q.empty() && count != q.size()){ //jb tk queue empty na hoye aur count bhi q.size() se equal na hoye check krte rho

            if(q.front() != s.top()){
                int value= q.front();
                q.pop();
                q.push(value);

                count++;
            }else if(q.front() == s.top()){
                q.pop();
                s.pop();
                
                count=0;
            }
        }

        int ans= q.size();

        return ans;
  
    }
};