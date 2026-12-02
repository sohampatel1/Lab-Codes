#include <iostream>
#include <string>
#include <stack>
#include <cmath>
#include <cctype>
using namespace std;
int solv(string s, int x) {
    stack<int> coeff_st;
    stack<int> power_st;
    int n = s.size();
    int i = 0;
    while (i < n) {
        int sign = 1;
        if (s[i] == '+') {
            sign = 1;
            i++;
        } else if (s[i] == '-') {
            sign = -1;
            i++;
        }
        int coeff = 1;
        bool has_coeff = false;
        if (i < n && isdigit(s[i])) {
            coeff = 0;
            has_coeff = true;
            while (i < n && isdigit(s[i])) {
                coeff = coeff * 10 + (s[i] - '0');
                i++;
            }
        }
        coeff *= sign;
        int power = 0;
        if (i < n && s[i] == 'x') {
            if (i < n && s[i] == '^') {
                i++;
                power = 0;
                while (i < n && isdigit(s[i])) {
                    power = power * 10 + (s[i] - '0');
                    i++;
                }
            } else {
                power = 1;
            }
        } else {
            power = 0;
        }
        coeff_st.push(coeff);
        power_st.push(power);
    }
    
    int total_sum = 0;
    while (!coeff_st.empty() && !power_st.empty()) {
        int c = coeff_st.top();
        int p = power_st.top();
        coeff_st.pop();
        power_st.pop();    
        total_sum += c * pow(x, p);
    }
    
    return total_sum;
}

int main() {
    string s;
    int x;
    
    if (cin >> s >> x) {
        int ans = solv(s, x);
        cout << ans << endl;
    }
    
    return 0;
}
