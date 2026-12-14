class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        if(nums.size() == 0)
            return {};

        vector<pair<int,int>> hashMap;
        for(int i=0;i<nums.size();i++)
            hashMap.push_back({nums[i],i});

        for(int i=0;i<nums.size();i++){
            int complement = target - hashMap[i].first;
            for(int j=i+1;j<nums.size();j++){
                if(complement == hashMap[j].first)
                    return {hashMap[i].second,hashMap[j].second};
            }
        }
        return {};   
    }
};
