#include <iostream>
#include <string>
#include <vector>

using namespace std;

int num_forests(vector<string>& input){
	
	int m = input.size();
	int n = input[0].size();
	int ans = 0;
	for (int i = 0; i < m; i++){
		for (int j = 0; j < n; j++){
			if (input[i][j] == '.') continue;
			for (int k = 1; k < min(m - i ,n - j); k++){
				if (input[i+k][j] == '#' && input[i][j+k] == '#' && input[i+k][j+k] == '#') ans++;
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

	int ans = num_forests(input);
	cout << ans << endl;
	return 0;
}
