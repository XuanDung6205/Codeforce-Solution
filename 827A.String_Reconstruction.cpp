#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

int main(){
	ios_base::sync_with_stdio(false);cin.tie(NULL);
	int n, size,value, maxValue = 0, len, lenS; cin >> n;

	vector<string> s;
	vector<pair<int,int>> pos;
	string t;
	for(int i=0;i<n;i++){
		cin >> t >> size;
		s.emplace_back(t);
		lenS = s.size()-1;

		for(int j=0;j<size;j++){
			cin >> value;
			len = s[i].size();

			(value+len-1 > maxValue) ?
				maxValue = value+len-1: 0;
			
			pair<int,int> p = {value, lenS};
			pos.emplace_back(p);

		}
	}
	
	string ans(maxValue, 'a');

	sort(pos.begin(), pos.end());

	int pointer = 0, lenPos = pos.size();
	int p, start, lenX, overlap;
	string x;
	for(int i=0;i<lenPos;i++){
		p = pos[i].second;
		x = s[p];
		start = pos[i].first-1;
		lenX = s[p].size();

		// cout << start << " " << x << " " << pointer << endl;

		if(start + lenX < pointer) continue;
		else{
			// cout << "ok" <<  endl;
			overlap = 0;
 			if(pointer < start) pointer = start;
			else if(pointer > start){
				overlap = pointer - start;

			}
			// cout << overlap << endl;
			for(int j = overlap ;j<lenX; j++){
				ans[pointer++] = s[p][j];
			}
		}
		// cout << ans << endl;
		// cout << pointer << endl << endl;
	}

	cout << ans;
}