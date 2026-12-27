struct TrieNode{
    TrieNode* children[26];
    bool isEnd;
    string word;
    TrieNode(){
        for(int i=0;i<26;i++) children[i] = NULL;
        isEnd = false;
        word = "";
    }
};

class Solution {
public:

    TrieNode* root;

    void insert(vector<string>& words){
        root = new TrieNode();
        for(int i = 0;i < words.size();i++){
            TrieNode* curr = root;
            for(char& ch : words[i]){
                int idx = ch - 'a';
                if(curr->children[idx] == NULL){
                    curr->children[idx] = new TrieNode();
                }
                curr = curr->children[idx];
            }
            curr->isEnd = true;
            curr->word = words[i];
        }
    }

    void dfs(vector<vector<char>>& board,int i,int j,TrieNode* root,vector<string>& ans){
        if(i < 0 || j < 0 || i >= board.size() || j >= board[0].size()) return;
        if(board[i][j] == '$' || root->children[board[i][j] - 'a'] == NULL) return;
        char ch = board[i][j];
        root = root->children[ch - 'a'];
        if(root->isEnd){
            ans.push_back(root->word);
            root->isEnd = false;
        }
        board[i][j] = '$';
        int dr[] = {1,-1,0,0};
        int dc[] = {0,0,1,-1};
        for(int x=0;x<4;x++){
            int nr = i + dr[x];
            int nc = j + dc[x];
            dfs(board,nr,nc,root,ans);
        }
        board[i][j] = ch;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        insert(words);
        vector<string> ans;
        int m = board.size();
        int n = board[0].size();
        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++){
                char ch = board[i][j];
                if(root->children[ch - 'a'] != NULL){
                    dfs(board,i,j,root,ans);
                }
            }
        }
        return ans;
    }
};