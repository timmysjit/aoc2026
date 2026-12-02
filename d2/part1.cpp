#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

int waypoint_distance(string& input){
	int ans = 0;
	char curr = 'r';
	unordered_map<char,int> pos {
	{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}
};
	for (char c : input){
		int move = (pos[c] - pos[curr] + 6)%6;
		if (!move)
			move = 6;
		ans+= move;
		curr = c;
	}
	
	return ans;
}

int main(){
	string input;
	cin >> input;
	
	int ans = waypoint_distance(input);
	
	cout << ans << endl;

	return 0;
}
