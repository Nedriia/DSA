#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

//Exemple : https://leetcode.com/problems/moving-average-from-data-stream/description/
//Or queue / deque

class MovingAverage {
public:
	MovingAverage( int size )
	{
		queue.resize( size );
		currentSum = 0;
	}

	double next( int val )
	{
		count++;
		int tail = ( head + 1 ) % queue.size();
		currentSum = currentSum - queue[ tail ] + val;
		head = ( head + 1 ) % queue.size();
		queue[ head ] = val;
		return currentSum / min( count,static_cast<int>( queue.size() ) );
	}
	int count = 0;
	int head = 0;
	vector<int> queue;
	double currentSum;
};