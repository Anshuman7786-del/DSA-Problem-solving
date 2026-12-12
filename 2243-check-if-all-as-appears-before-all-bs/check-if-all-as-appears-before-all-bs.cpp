class Solution {
public:
    bool checkString(string s) {

        int firstA = -1;
        int firstB = -1;
        int lastA = -1;
       
        int n = s.size();

        for(int i = 0; i < n; i++){
            if(s[i] == 'b'){
                firstB = i;
                break;
            }
        }
        for(int j = 0; j < n; j++){
            if(s[j] == 'a'){
                firstA = j;
                break;
            }
        }
        for(int i = n-1; i >= 0; i--){
            if(s[i] == 'a'){
                lastA = i;
                break;
            }
        }
        
        if(firstA == -1 || firstB == -1) return true;
        if(firstA < firstB && lastA < firstB) return true;

        return false;
    }
};