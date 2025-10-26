#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int n,k,MAX =0;
	cin >>n >> k;
	string s;
	cin >> s;
	int len = s.size();
	int ka=k,kb=k,maxA=0,maxB=0;
	int lenA=0,lenB=0,resA=0,resB=0;
	vector<int> las_len_A,las_len_B;
	for(int i=0;i<len;i++){
		lenA++,lenB++;
		if(s[i]!='a'){ // tính theo a
			las_len_A.emplace_back(i+1);
//			cout <<lenA <<endl;
			if(ka>0) ka--;
			else{
				resA=0;
				maxA = max(lenA-1,maxA);
				lenA = (i+1) - las_len_A[0]; 
				// cout << (i+1) - las_len_A[0]<<endl<<endl;
				las_len_A.erase(las_len_A.begin());
			}
		}
		if(s[i]!='b'){ // tính theo b
			las_len_B.emplace_back(i+1);
			if(kb>0) kb--;
			else{
				resB=0;
				maxB = max(lenB-1,maxB);
				lenB = (i+1) - las_len_B[0]; 
				las_len_B.erase(las_len_B.begin());
			}
		}
	}
	maxA = max(lenA-resA,maxA);
	maxB = max(lenB-resB,maxB);
//	cout << maxA <<" "<<maxB<<endl;
	cout << max(maxA,maxB);
}
