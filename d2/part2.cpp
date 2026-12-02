#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

int longer_waypoint_distance(string& input){
	vector<int> res (6, 0);

	int ans = 0;
	char curr = 'r';
	unordered_map<char,int> pos { {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5} };
	unordered_map<char,int> rev_pos{ { 0, 'r'}, {1, 'o'}, {2, 'y'}, {3, 'g'}, {4, 'b'}, {5, 'v'} };
	
	for (char c : input)
		res[pos[c]]++;
	int n = input.length();
	
	for (int i = 0; i < n; i++){
		int temp = pos[curr];
			
		while(!res[temp])
			temp = (temp -1 + 6)%6;
		int move = (temp - pos[curr] +6 )%6;
		if (!move) move = 6;
		ans += move;
		curr = rev_pos[temp];
		res[temp]--;
	}
	
	return ans;
}

int main(){
	string input;
	cin >> input;
	
	int ans = longer_waypoint_distance(input);
	
	cout << ans << endl;

	return 0;
}
