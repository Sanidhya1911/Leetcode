class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        map<char,int>mp;
        for(char c:s){
            mp[c]++;
        }
        if(mp.size()<=k){
            return 0;
        }
        vector<int>vec;
        for(auto it:mp){
            vec.push_back(it.second);
        }
        int rq=mp.size()-k;
        int to=0;
        sort(vec.begin(),vec.end());
        for(int i=0;i<rq;i++){
            to+=vec[i];

        }

        return to;

    }
};