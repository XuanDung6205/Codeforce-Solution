#include <bits/stdc++.h>
using namespace std;
// ---- gái gú phù du ---- waifu bất tử ----> :)

typedef long long ll;

char findChar(char x, char y){
	for(char k = 'a'; k <='z';k++){
		if(k != x && k != y)
			return k;
	}
	return '\0';
}

int main(){
	int n,p;
	string s;
	cin >> n >> p >> s;
	int currentIndex = s.size()-1;
	while(currentIndex >= 0){
		int plus = 1;
		int first = s[currentIndex-1]-'a';
		int second = s[currentIndex-2]-'a';
		bool isCon = true;

		// tăng từ từ tại vị trí hiện tại để kiểm tra hai vị trí phía trước
		while((s[currentIndex]-'a') + plus < p){
			int checkIndex = (s[currentIndex]-'a') + plus;
			bool isValid = true;
			if(currentIndex-1>=0 && checkIndex==first){
				isValid = false;
			}else if(currentIndex-2>=0 && checkIndex==second){
				isValid = false;
			}
			if(isValid){
				isCon = false;
				break;
			}
			plus++;
		}
		if(!isCon){
			s[currentIndex] = s[currentIndex] + plus;
			break;
		}else s[currentIndex] = 'a';
		currentIndex--;
	}
	if(currentIndex < 0) cout << "NO";
	else{
		int size = s.size();
		for(int i=currentIndex+1;i<size;i++){
			if(i-2>=0 && i-1>=0){
				s[i] = findChar(s[i-2],s[i-1]);
			}
		}
		cout << s;
	}
}