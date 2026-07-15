class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(auto str:strs){
            int size=str.size();
            string sizeStr=to_string(size);
            ans+=sizeStr+'#'+str;
        }
        return ans;
    }

    vector<string> decode(string s) {
        // cout<<s<<endl;
        int i=0;
        vector<string>ans;
        int n=s.size();
        
        while(i<n){
            string num="";
            while(i<n && isdigit(s[i])){
                num+=s[i];
                i++;
            }
            i++;
            int size=stoi(num);
            string curStr=s.substr(i,size);
            ans.push_back(curStr);
            i+=size;
        }
        return ans;
    }
};
