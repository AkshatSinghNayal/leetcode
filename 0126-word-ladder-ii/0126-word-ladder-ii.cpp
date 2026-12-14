class Solution {
public:
    unordered_map<string, vector<string>> parent;
    vector<vector<string>> ans;
    vector<string> temp;
    string beginWord;

    void dfs(string word) {
        if (word == beginWord) {
            vector<string> path = temp;
            reverse(path.begin(), path.end());
            ans.push_back(path);
            return;
        }

        for (auto &p : parent[word]) {
            temp.push_back(p);
            dfs(p);
            temp.pop_back();
        }
    }

    vector<vector<string>> findLadders(
        string beginWord,
        string endWord,
        vector<string>& wordList
    ) {
        this->beginWord = beginWord;

        unordered_set<string> st(wordList.begin(), wordList.end());
        queue<string> q;

        q.push(beginWord);
        st.erase(beginWord);

        bool found = false;

        // -------- BFS --------
        while (!q.empty() && !found) {
            int sz = q.size();
            unordered_set<string> used;

            while (sz--) {
                string word = q.front();
                q.pop();

                for (int i = 0; i < word.size(); i++) {
                    string tempu = word;
                    for (char ch = 'a'; ch <= 'z'; ch++) {
                        tempu[i] = ch;

                        if (!st.count(tempu)) continue;

                        parent[tempu].push_back(word);

                        if (tempu == endWord)
                            found = true;

                        if (!used.count(tempu)) {
                            used.insert(tempu);
                            q.push(tempu);
                        }
                    }
                }
            }

            for (auto &w : used)
                st.erase(w);
        }

        // -------- DFS --------
        if (found) {
            temp.push_back(endWord);
            dfs(endWord);
        }

        return ans;
    }
};
