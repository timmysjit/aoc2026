#include <iostream>
#include <string>
#include <vector>

using namespace std;

int num_forests_two(vector<string>& input){
	
	int m = input.size();
	int n = input[0].size();
	int ans = 0;
	for (int i = 0; i < m; i++){
		for (int j = 0; j < n; j++){
			if (input[i][j] == '.') continue;
			for (int k = 1; k < min(m,n); k++){
				if (i+k < m && j+k < n && input[i+k][j] == '#' && input[i][j+k] == '#' && input[i+k][j+k] == '#') ans++;
				
				for (int u = 1; u < k; u++){
					
					int r = k-u;
					
					if (j+u >= n || j+r >=n || j+k >= n || i-u < 0 || i+r >= m || i-u+r >= m)
						continue;					
					if (input[i-u][j+r] =='#' && input[i-u+r][j+k] == '#' && input[i+r][j+u] == '#') ans++;				

				}
			}				
		}
	}
	
	
	return ans;

}

int main(){
	
	string line;
	vector<string> input;
	while (cin >> line)
		input.push_back(line);

	int ans = num_forests_two(input);
	cout << ans << endl;
	return 0;
}
