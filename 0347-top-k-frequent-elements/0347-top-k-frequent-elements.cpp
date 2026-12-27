class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
         vector<int> ans;
         map<int,int> mpp;
         //unki frequency ke saath lia
         for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
         }
         //isme automatically j highest frequency wale hai wo arrange ho jaenge , pehle frequency
         priority_queue<pair<int,int>> pq;
         for(auto it : mpp){
            pq.push({it.second,it.first});
         }

         //abb highest wale vector mei dalo 
         while(k>0){
            ans.push_back(pq.top().second);
            pq.pop();
            k--;
         }
         return ans;
    }
};