#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <utility>
#include <climits>

using namespace std;

int three_least_common(vector<int>& input){
	
	sort(input.begin(), input.end());
	
	vector<pair<int,int>> ans (3, {INT_MAX,INT_MAX});	

	int count = 1;
	for (int i = 1; i < input.size(); i++){
		
		if (input[i] != input[i-1]){
			if (count < ans[0].second){
				ans[2] = ans[1];
				ans[1] = ans[0];
				ans[0] = {input[i-1], count};
			} else if (count < ans[1].second){
				ans[2] = ans[1];
				ans[1] = {input[i-1], count};	
			} else if (count < ans[2].second){
				ans[2] = {input[i-1], count};		
			}
			count = 1;
		}else count++;
		
		
	}
	if (count < ans[0].second){
		ans[2] = ans[1];
		ans[1] = ans[0];
		ans[0] = {input.back(), count};
	} else if (count < ans[1].second){
		ans[2] = ans[1];
		ans[1] = {input.back(), count};	
	} else if (count < ans[2].second){
		ans[2] = {input.back(), count};		
	}
	count = 0;
	return ans[0].first * ans[1].first * ans[2].first;
}

int main(){

	vector<int> input;
	
	string line;
	
	while (cin >> line)
		input.push_back(stoi(line));
	
	int ans = three_least_common(input);
	
	cout << ans << endl;
	
	return 0;
}


