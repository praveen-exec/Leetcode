class Solution{	
	public:		
     // [ 1, 2, 1, 3, 5, 2]
     //  xr = 3 ^ 5 = 1 1 0 
     // mask ? => find first rightmost 1 bcz its diff. in two grps
     // mask = 0 1 0
     //grp1 -> 2,3,2 --> xor = 3
     //grp2 -> 1,1,5 --> xor = 5
               
		vector<int> singleNumber(vector<int>& nums){
            long long xr = 0;
            vector<int> ans;

            int grp1=0;
            int grp2=0;

			for(int &x : nums)
              xr ^= x;
            
            int mask = xr & (-xr); 

            for(int &x : nums){
                if((mask & x)== 0)
                  grp1 ^= x;
                else
                  grp2 ^= x;
            }
            return {grp1,grp2};
            
		}
};