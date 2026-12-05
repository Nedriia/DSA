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