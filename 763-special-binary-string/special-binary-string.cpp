
class Solution {
public:
    string makeLargestSpecial(string s) {
        // int count = 0;
        // int start = 0;
        // vector<string> v;

        // for(int i = 0; i < s.size(); i++) {
        //     if(s[i] == '1')
        //         count++;
        //     else
        //         count--;

        //     if(count == 0) {
        //         string inner = s.substr(start + 1, i - start - 1);

        //         v.push_back("1" + makeLargestSpecial(inner) + "0");

        //         start = i + 1;
        //     }
        // }

        // sort(v.begin(), v.end(), greater<string>());

        // string ans = "";
        // for(auto x : v) {
        //     ans += x;
        // }

        // return ans;
        int cnt=0;
        int st=0;
        int n=s.size();
        vector<string>v;
        for(int i=0 ; i<n ;i++){
            if(s[i]=='1'){
                cnt++;
            }
            else{
                cnt--;
            }
            if(cnt==0){
                string inner=s.substr(st+1,i-st-1);
                v.push_back("1"+makeLargestSpecial(inner)+"0");
                st=i+1;
            }
        }
        sort(v.begin(),v.end());
        reverse(v.begin(),v.end());
        string ans="";
        for(auto it:v){
            ans+=it;
        }
        return ans;
    }
};
