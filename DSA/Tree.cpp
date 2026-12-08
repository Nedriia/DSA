#include <stack>
#include <queue>

using namespace std;
struct TreeNode {
	int val;
	TreeNode* left;
	TreeNode* right;
	TreeNode() : val( 0 ),left( nullptr ),right( nullptr ) {}
	TreeNode( int x ) : val( x ),left( nullptr ),right( nullptr ) {}
	TreeNode( int x,TreeNode* left,TreeNode* right ) : val( x ),left( left ),right( right ) {}
};

//Basic recursive way to traverse a tree using DFS
void dfs( TreeNode* node )
{
	if( node == nullptr )
		return;

	dfs( node->left );
	dfs( node->right );
	return;
}

void bfs( TreeNode* node )
{
	if( node == nullptr )
		return;
	queue<TreeNode*> nodes;
	nodes.push( node );
	while( nodes.empty() == false )
	{
		int size = nodes.size();
		for( int i = 0; i < size; i++ )
		{
			auto node = nodes.front();
			nodes.pop();

			if( node->left != nullptr )
				nodes.push( node->left );

			if( node->right != nullptr )
				nodes.push( node->right );
		}
	}
}

void dfsIter( TreeNode* node )
{
	if( node == nullptr )
		return;

	stack<TreeNode*> search;
	search.push( node );

	while( search.empty() == false )
	{
		auto it = search.top();
		search.pop();

		if( it->left != nullptr )
			search.push( it->left );

		if( it->right != nullptr )
			search.push( it->right );
	}
}