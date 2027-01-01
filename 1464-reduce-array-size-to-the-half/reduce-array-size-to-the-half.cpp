class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int,int> counter;
        priority_queue<int> pq;
        int res = 0;
        int removed = 0;
        for(auto a : arr) counter[a]++;
        for(auto c : counter) pq.push(c.second);
        while(removed < arr.size()/2){
            removed+=pq.top();
            pq.pop();
            res++;
        }
        return res;
    }
};