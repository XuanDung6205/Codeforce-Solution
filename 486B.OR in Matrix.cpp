#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int m,n;
	cin >>m >>n;
	vector<vector<int>> v(m,vector<int>(n,1));
	vector<vector<int>> k(m,vector<int>(n,1));
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin >> v[i][j];
			k[i][j] = v[i][j];
		}
	}
// m hang, n cot
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			if(v[i][j]==0){
				for(int t=0;t<m;t++){
					k[t][j]=0;
				}
				for(int t=0;t<n;t++){
					k[i][t]=0;
				}
			}
		}
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			if(k[i][j]==1&&v[i][j]==0){
				cout <<"NO"; return 0;
			}else if(k[i][j]==0&&v[i][j]==1){
				int res1=0,res2=0;
				for(int t=0;t<m;t++){
					if(k[t][j]==1){
						res1=1; break;
					}
				}
				for(int t=0;t<n;t++){
					if(k[i][t]==1){
						res2=1; break;
					}
				}
				int res = res1||res2;
				if(!res){
					cout <<"NO"; return 0;
				}
			}
		}
	}
	cout <<"YES\n";
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cout << k[i][j]<<" ";
		}
		cout <<"\n";
	}
}
