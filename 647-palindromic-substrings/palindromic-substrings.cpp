// class Solution {
// public:
//     int countSubstrings(string s) {
//         int n=s.size();
//         int cnt=0;
//         for(int i=0 ; i<n-1 ; i++){
//             for(int j=i ; j<n ; j++){
//                 if(s[i]==s[j]){
//                     cnt++;
//                 }
//                 else{
//                     break;
//                 }
//             }
//         }
//         return cnt+1;  
//     }
// };

class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        int cnt = 0;

        for(int i = 0; i < n; i++) {

            // Odd length
            int l = i, r = i;

            while(l >= 0 && r < n && s[l] == s[r]) {
                cnt++;
                l--;
                r++;
            }

            // Even length
            l = i;
            r = i + 1;

            while(l >= 0 && r < n && s[l] == s[r]) {
                cnt++;
                l--;
                r++;
            }
        }

        return cnt;
    }
};