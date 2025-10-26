#include <bits/stdc++.h>
using namespace std;

vector<char> letters = {'L', 'I', 'T'}; // Bộ chữ cần cân bằng

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;
    while (t--) {
        int n; 
        cin >> n;
        string s; 
        cin >> s;

        // Nếu chuỗi toàn 1 loại ký tự thì không thể cân bằng
        set<char> distinct(s.begin(), s.end());
        if (distinct.size() == 1) {
            cout << -1 << "\n";
            continue;
        }

        // Đếm số lượng L, I, T
        map<char,int> cnt;
        for (char c : s) cnt[c]++;

        vector<int> positions; // Lưu lại vị trí chèn

        // Hàm phụ: tìm ký tự khác 2 ký tự liên tiếp s[i], s[i+1]
        auto chooseChar = [&](int i) {
            for (char c : letters) {
                if (s[i] != c && s[i+1] != c) return c;
            }
            return '$'; // fallback, không dùng tới
        };

        // Lặp cho tới khi cân bằng
        while (max({cnt['L'], cnt['I'], cnt['T']}) != 
               min({cnt['L'], cnt['I'], cnt['T']})) {

            int mn = min({cnt['L'], cnt['I'], cnt['T']});
            int mx = max({cnt['L'], cnt['I'], cnt['T']});
            bool done = false;

            // Ưu tiên chèn vào ký tự ít nhất
            for (int i = 0; i < (int)s.size() - 1; i++) {
                char c = chooseChar(i);
                if (s[i] != s[i+1] && cnt[c] == mn) {
                    s.insert(s.begin() + i + 1, c);
                    cnt[c]++;
                    positions.push_back(i); // lưu vị trí chèn (1-based in ra sau)
                    done = true;
                    break;
                }
            }

            // Nếu không làm được, thì chèn vào ký tự nhiều nhất
            if (!done) {
                cout << s << endl;
                for (int i = 0; i < (int)s.size() - 1; i++) {
                    char c = chooseChar(i);
                    if (s[i] != s[i+1] && cnt[c] == mx) {
                        s.insert(s.begin() + i + 1, c);
                        cnt[c]++;
                        positions.push_back(i);
                        done = true;
                        break;
                    }
                }
            }
        }

        // In kết quả
        // cout << positions.size() << "\n";
        // for (int p : positions) {
        //     cout << p + 1 << "\n"; // chuyển về 1-based
        // }
    }
}
