class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(),wordList.end());
        queue<pair<string,int>> q;
        q.push({beginWord,1});

        while(!q.empty())
        {
            pair<string,int> p=q.front();
            string str=p.first;
            q.pop();
            if(str==endWord) return p.second;
            for(int i=0;i<str.size();i++)
            {
                str=p.first;
                for(char ch='a';ch<='z';ch++)
                {
                    str[i]=ch;
                    if(st.find(str)!=st.end())
                    {
                        q.push({str,p.second+1});
                        st.erase(str);
                    }
                }
            }
        }

        return 0;
    }
};
