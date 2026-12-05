#include <iostream>
#include <algorithm>
#include <vector>
#include <set>

using namespace std;

class Solution {
public:
	int longestSubarray( vector<int>& nums,int limit )
	{
		int ans = 0;
		int left = 0;
		multiset<int> temp;
		for( int right = 0; right < nums.size(); ++right )
		{
			temp.insert( nums[ right ] );

			if( *temp.begin() - *temp.rbegin() > limit )
			{
				temp.erase( *temp.rbegin() );
				++left;
			}

			ans = max( right - left + 1,ans );
		}

		return ans;
	}
};