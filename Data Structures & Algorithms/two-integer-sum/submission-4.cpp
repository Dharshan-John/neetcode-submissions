class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        int n = nums.size();

        vector<pair<int,int>> tmp;
        for(int i=0;i<n;i++)
            tmp.push_back({nums[i],i});
        sort(tmp.begin(),tmp.end());
        if(n == 0)
            return {};

        while(left < right){
            int twoSum = tmp[left].first + tmp[right].first;
            if(twoSum == target){
                return {min(tmp[left].second,tmp[right].second),
                        max(tmp[left].second,tmp[right].second)};
            }
            if(twoSum < target)
                left++;
            if(twoSum > target)
                right--;
        }
    }
};
