class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        //a b 0 0
        unordered_map<char,int>mp;
        for(auto word:words){
            for(auto ch:word)
                mp[ch]=0;
        }
        unordered_map<char,string>adj;
        int n=words.size();
        for(int i=0;i<n-1;i++){
            int j=0;
            int size=min(words[i].size(),words[i+1].size());
            while(j<size && words[i][j]==words[i+1][j])
                j++;
            if(j==size && words[i].size()>words[i+1].size())
                return "";
            if(j==size)
                continue;
            adj[words[i][j]].push_back(words[i+1][j]);
            mp[words[i+1][j]]++;
        }

        queue<char>q;
        for(auto el:mp){
            cout<<el.first<<" "<<el.second<<endl;
            if(el.second==0)
                q.push(el.first);
        }
        string ans;
        while(!q.empty()){
            char ch=q.front();q.pop();
            ans+=ch;
            for(auto ne:adj[ch]){
                mp[ne]--;
                if(mp[ne]==0){
                    q.push(ne);
                }
            }
        }
        return ans.size()==mp.size()?ans:"";

    }
};
