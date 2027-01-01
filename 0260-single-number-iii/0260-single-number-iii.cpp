class Solution{	
	public:		
		vector<int> singleNumber(vector<int>& nums){
			map<int,int> mp; //ele : freq

            vector<int> ans;

            for(int x : nums){
                mp[x]++;
            }

            for(auto it : mp){
                if(it.second == 1)
                 ans.push_back(it.first);
            }
            return ans;
		}
};