// Alex Chen
// CS 302 Challenge 4 - Graph paths
// Given the edges between two vertices, evaluate if the given paths are vlaid or not using DFS

#include <iostream>
#include <vector>
#include <unordered_map>
#include <stack>
#include <unordered_set>

using namespace std;

bool dfs(unordered_map<string, vector<string>> graph, string s, string d){
	if (s == d) // base case, if the source and destination are the same then return true
		return true;

	unordered_set<string> visited; // using set to check easily whether node has been visited or not
	stack<string> stack;  // stack to implement dfs

	visited.insert(s); // marking source as a visited node
	stack.push(s); // push source node onto stack

	while (!stack.empty()){
		string node = stack.top(); // get top node
		stack.pop(); // remove from stack

		if (graph.find(node) != graph.end()){ // check if node has any neighbors
			for (size_t i = 0; i < graph[node].size(); i++){ // check neighbors and nodes
				string neighbor = graph[node][i];
				if (visited.find(neighbor) == visited.end()){ // if edge isn't in set
					if (neighbor == d) return true;
					visited.insert(neighbor); // mark neighbor as visited
					stack.push(neighbor); // push neighbor onto stack
				}
			}
		}
	}
	return false;
}

int main()
{
	int graphNum = 1;

	while (true){
		int edges;
		if (!(cin >> edges))
			break;

		unordered_map<string, vector<string>> graph;

		for (int i = 0; i < edges; ++i){
			string src, dst;
			cin >> src >> dst;
			graph[src].push_back(dst); // {source : destination} builds the graph with its connections
		}

		int paths;
		cin >> paths;

		if (graphNum != 1) cout << endl; // print newline for different graphs

		for (int i = 0; i < paths; i++){
			string source, dest;
			cin >> source >> dest;

			if (dfs(graph, source, dest)) cout << "In Graph " << graphNum << " there is a path from " << source << " to " << dest << endl;
			else cout << "In Graph " << graphNum << " there is no path from " << source << " to " << dest << endl;
		}
		graphNum++;
	}

	return 0;
}