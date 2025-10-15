//Two fuctions for traverse adjacents nodes(Breadth-First Search and Depth-First Search)
//DFS will use recursion
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void Bfs(int StartNode, vector<vector<int>> &Adjacent, vector<bool> &Visited)
{
	queue<int> Queue;
	Queue.push(StartNode);

	Visited[StartNode] = true;

	while(!Queue.empty())
	{
		int Node = Queue.front();
		Queue.pop();
		//Processing the current node here
		for(auto Adj : Adjacent[Node])
		{
			if(!Visited[Adj])
			{
				Visited[Adj] = true;
				Queue.push(Adj);
			}
		}
	}
}

void Dfs(int Node, vector<vector<int>> &Adjacent, vector<bool> &Visited)
{
	Visited[Node] = true;
	//Process the current node here
	for(auto Adj : Adjacent[Node])
	{
		if(!Visited[Adj])
		{
			Dfs(Adj, Adjacent, Visited);
		}
	}
}
