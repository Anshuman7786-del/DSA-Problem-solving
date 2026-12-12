class Solution {
public:
    bool checkString(string s) {

        int firstB = -1;
        int lastA = -1;
       
        int n = s.size();

        for(int i = 0; i < n; i++){
            if(s[i] == 'b'){
                firstB = i;
                break;
            }
        }
       
        for(int i = n-1; i >= 0; i--){
            if(s[i] == 'a'){
                lastA = i;
                break;
            }
        }
        
        if(lastA == -1 || firstB == -1) return true;

        return lastA < firstB;
    }
};