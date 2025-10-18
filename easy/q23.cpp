//fraction of recurring decimal
class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if (numerator == 0) return "0";
        
        string ans;
        
        // Handle negative result
        if ((numerator > 0) ^ (denominator > 0)) {
            ans += '-';
        }
        
        // Use long to avoid overflow
        long n = abs((long)numerator), d = abs((long)denominator);
        long r = n % d;
        
        ans += to_string(n / d);
        if (r == 0) return ans;
        
        ans += '.';
        unordered_map<long, int> rs;
        
        while (r) {
            if (rs.find(r) != rs.end()) {
                ans.insert(rs[r], "(");
                ans += ")";
                break;
            }
            rs[r] = ans.size();
            r *= 10;
            ans += to_string(r / d);
            r %= d;
        }
        
        return ans;
    }
};
