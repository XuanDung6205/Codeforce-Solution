#include <bits/stdc++.h>
using namespace std;
// gái gú phù du, waifu bất tử

int main(){
    string s, makeVal = ""; cin >> s;
    s+="x";
    double ans = 0;
    int len = s.size();
    for(int i=0;i<len;i++){
        if(isdigit(s[i])) makeVal += s[i];
        else if(s[i] == '.'){
            string tmp = "";
            while(i+1<len && isdigit(s[i+1])){
                tmp+=s[i+1];
                i++;
            }
            if(tmp.size()>2) makeVal+=tmp;
            else{
                makeVal += ".";
                makeVal += tmp;
            }
        }else if(makeVal.size () !=0){
            ans += stod(makeVal);
            makeVal = "";
        }
    }
    string m = to_string(ans), tmp ="";
    int size = 0;
    for(int i=0;i<m.size();i++){
        if(m[i]=='.'){
            if(m[i+1]!='0' || m[i+2]!='0'){
                tmp += ".";
                tmp += m[i+1];
                tmp += m[i+2];
            }
            m = tmp;
            break;
        }else{
            tmp += m[i];
            size++;
        }
    }
    for(int i=0;i<m.size();i++){
        if(m[i] == '.'){
            if(m[i+1]!='0' || m[i+2] !='0'){
                cout <<"."<<m[i+1] <<m[i+2];
            }
            return 0;
        }
        cout << m[i];
        if((size-i-1!=0) && (size-i-1)%3==0){
            cout <<".";
        }
        
    }
}