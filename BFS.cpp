// https://leetcode.com/problems/number-of-islands/description/

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void bfsSink(vector<vector<int>>& grid, int r, int c){
	int rows = grid.size();
	int cols = grid[0].size();

	queue<pair<int,int>> q;
	q.push({r,c});
	grid[r][c] = 0;		//mark visited

	int dr[] = {0, 0, 1, -1};
    int dc[] = {1, -1, 0, 0};

	while (!q.empty()){
		pair<int, int> curr = q.front();
		q.pop();

		for(int i=0; i<4; i++){
			int nr = curr.first + dr[i];
			int nc = curr.second + dc[i];

			//check land
			if(nr >=0 && nr < rows && nc >=0 && nc < cols && grid[nr][nc] == 1){
				grid[nr][nc] = 0;
				q.push({nr,nc});
			}
		}
	}
}


int main() {

	//ex 1
	vector<vector<int>> vecX =
	{
		{1,1,1,1,0},
		{1,1,0,1,0},
		{1,1,0,0,0},
		{0,0,0,0,0}
	};
	///ex 2
	vector<vector<int>> vec =
	{
		{1,1,0,0,0},
		{1,1,0,0,0},
		{0,0,1,0,0},
		{0,0,0,1,1}
	};

	int numIslands = 0;
	for (int i=0; i<vec.size(); i++){
		for(int j=0; j<vec[i].size(); j++){
				if(vec[i][j] == 1) {
					numIslands++;
					bfsSink(vec, i, j);
				}
			}
	}

	cout << "\n\t# of Islands: " << numIslands << endl;

	return 0;
}
