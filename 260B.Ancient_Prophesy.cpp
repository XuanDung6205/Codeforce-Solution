#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
	string s; cin >> s;
	int len = s.size();
	map<string,int> maxDate;
	vector<int> day ={31,28,31,30,31,30,31,31,30,31,30,31};
	for(int i=0;i<=len-10;i++){
		int d = -1, m = -1, y = -1;
		char k1 = ' ', k2 = ' ';
		if(isdigit(s[i]) && isdigit(s[i+1])){
			d = (s[i]-'0')*10 + (s[i+1]-'0');
			
 		}
 		if(s[i+2] == '-') k1 ='-';
 		if(isdigit(s[i+3]) && isdigit(s[i+4])){
			m = (s[i+3]-'0')*10 + (s[i+4]-'0');
			
 		}
 		if(s[i+5] == '-') k2 = '-';
 		if(isdigit(s[i+6]) && isdigit(s[i+7]) && isdigit(s[i+8]) && isdigit(s[i+9])){
			y = (s[i+6]-'0')*1000 + (s[i+7]-'0')*100 + (s[i+8]-'0')*10 + (s[i+9]-'0');

 		}
 		if(d!=-1 && m!=-1 && y!=-1 && k1!=' ' && k2!=' '){
 			if((2013<=y && y<=2015) && (1<=m && m<=12) && (0<d && d<=day[m-1])){
 				string tmp = s.substr(i,10);
 				maxDate[tmp]++ ;
 			}
 		}
	}
	string bestDate;
	int Max = -1;
	for(auto x : maxDate){
		if(x.second > Max){
			Max = x.second;
			bestDate = x.first; 
		}
	}
	cout << bestDate;
}