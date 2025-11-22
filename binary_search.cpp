#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) 
	{
		r = nums.size() - 1
		return findIndex(0, r, nums, target)
	}


	int findIndex(int l, int r, vector<int> nums,int target)
	{
		int m = (r+l) / 2;
		if (vector[m]==target)
		{
			return m;
		}
		else if (vector[m] > target)
		{
			return findIndex(l, m-1, nums);
		}
		return findIndex(m+1, r, nums);
	}


};


