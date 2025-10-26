#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất diệt

vector<vector<char>> graph(26);
vector<pair<char,char>> ans_graph;

void create_MinGraph(char fi, char se){
	vector<int> marking(26,0), visited(26,0);
	stack<char> dfs;
	dfs.push(fi);
	while(dfs.size() != 0){
		// nếu tồn tại đường đi giữa hai đỉnh
		char kitu = dfs.top();
		if(kitu == se) return;
		bool flag = true;
		visited[kitu-'a'] = 1;
		for(int i=0;i<graph[kitu-'a'].size();i++){
			char k = graph[kitu-'a'][i];
			if(visited[k-'a'] == 0){
				dfs.push(k);
				flag = false;
				break;
			}
		}
		if(flag){
			dfs.pop();
		}
	}
	ans_graph.emplace_back(make_pair(fi,se));

	// thêm cạnh  là vector vô hướng
	graph[fi-'a'].emplace_back(se);
	graph[se-'a'].emplace_back(fi);
}

void printANS(){
	cout << ans_graph.size() <<'\n';
	for(auto x : ans_graph){
		cout << x.first <<" " << x.second <<'\n';
	}
}

int main(){
	int n, left; cin >> n;
	string s,t; cin >> s >> t;
	for(int i=0;i<n;i++){
		if(s[i] != t[i]){
			create_MinGraph(s[i],t[i]);
		}
	}
	printANS();
	return 0;
}