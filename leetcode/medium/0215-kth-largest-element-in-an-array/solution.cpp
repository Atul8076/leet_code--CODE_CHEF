class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
       priority_queue<int>p;
       for(int i = 0 ; i<nums.size();i++) {
        p.push(nums[i]);
       }
       int a = 0 ;
       for(int i = 0 ; i<k; i++){
        a =  p.top();
        p.pop();
       }
       return a;
    }
};