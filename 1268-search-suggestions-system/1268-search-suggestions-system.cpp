class Solution {
public:
    struct trieNode {
        bool end = false;
        trieNode* child[26];
        vector<const string*> suggestions; // Added
    };

    trieNode* root = getNode();

    trieNode* getNode() {
        trieNode* newNode = new trieNode();

        for(int i = 0; i < 26; i++) {
            newNode->child[i] = nullptr;
        }
        return newNode;
    }

    void insert(const string& word) { // Changed
        trieNode* current = root;

        for(auto& it : word) {
            int idx = it - 'a';

            if(!current->child[idx]) {
                current->child[idx] = getNode();
            }

            current = current->child[idx];

            // Added
            if(current->suggestions.size() < 3) {
                current->suggestions.push_back(&word);
            }
        }

        current->end = true;
    }

    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        int n = searchWord.size();
        int global = 0;
        vector<vector<string>> ans(n);

        // Added
        sort(products.begin(), products.end());

        for(auto& it : products) {
            insert(it);
        }

        queue<trieNode*> q;
        q.push(root);

        for(auto& it : searchWord) {
            vector<string> result;

            int idx = it - 'a';
            trieNode* temp = q.front();
            q.pop();

            if(temp->child[idx]) {
                q.push(temp->child[idx]);
            }
            else {
                return ans;
            }

            // Replaced entire inner BFS
            for(auto ptr : q.front()->suggestions) {
                result.push_back(*ptr);
            }

            ans[global++] = result;
        }

        return ans;
    }
};