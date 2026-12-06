class Solution {
public:
    bool isPossible(vector<int>& target) {
        priority_queue<long long>pq;
       long long sum=0;
        for(int x:target){
            pq.push(x);
            sum+=x;
        }
        while(true){
            int largest=pq.top();
            pq.pop();
           long long remaining=sum-largest;
            if(largest==1){
                return true;
            }
            if(remaining==0){
                return false;
            }
            if(remaining==1){
                return true;
            }
            if(largest<=remaining){
                return false;
            }
            long long prev=largest%remaining;
            if(prev==0){
                return false;
            }
            sum=prev+remaining;
            pq.push(prev);
        }
        return true;

        }
        
};