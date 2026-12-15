class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> num;
//         sort(nums.begin(),nums.end());
//         for(int i=0;i<nums.size();i++)
//         {
// if(nums[i]!=(i+1))
// num.push_back(i+1);
//         }
unordered_set <int> s(nums.begin(),nums.end());
// int n=*max_element(nums.begin(),nums.end());
for(int i=0;i<nums.size();i++){
    if(s.find(i+1)==s.end()){
        num.push_back(i+1);
    }
}

// if(num.size()<=0)
// num.push_back(n+1);
   return num;}
};