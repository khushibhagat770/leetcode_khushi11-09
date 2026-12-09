
class Solution {
public:
    string resultingString(string s) {
        int k = s.size();

        for(int i = 0; i < k-1; i++) {
            if(abs(s[i] - s[i+1]) == 1 ||
               abs(s[i] - s[i+1]) == 25) {

                s.erase(s.begin()+i, s.begin()+i+2);

                k = k-2;
                i -= 2;

                if(i < -1) i = -1;
            }
        }

        return s;
    }
};
