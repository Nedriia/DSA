#include <iostream>
#include <algorithm>
#include <vector>
#include <stack>

using namespace std;

//https://leetcode.com/problems/daily-temperatures/description/
//Stack but keep everything sort

class Solution {
public:
	vector<int> dailyTemperatures( vector<int>& temperatures )
	{
		stack<int> temp;
		vector<int> ans( temperatures.size() );

		for( int i = 0; i < temperatures.size(); ++i )
		{
			while( !temp.empty() && temperatures[ i ] > temperatures[ temp.top() ] )
			{
				int k = temp.top();
				ans[ k ] = i - k;
				temp.pop();
			}

			temp.push( i );
		}

		return ans;
	}
};