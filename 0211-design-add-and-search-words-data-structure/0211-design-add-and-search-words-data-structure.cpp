struct TrieNode{

    TrieNode* children[26];
    bool isEnd;

    TrieNode(){
        for(int i=0;i<26;i++) children[i] = NULL;
        isEnd = false;
    }

};

class WordDictionary {
public:
    
    TrieNode* root;

    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        for(char& ch : word){
            int idx = ch - 'a';
            if(curr->children[idx] == NULL){
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->isEnd = true;
    }
    
    bool dfs(string& word,int i,TrieNode* curr){
        if(i == word.size()) return curr->isEnd;
        if(word[i] == '.'){
            for(int j=0;j<26;j++){
                if(curr->children[j] != NULL){
                    if(dfs(word,i+1,curr->children[j])) return true;
                }
            }
            return false;
        }
        int idx = word[i] - 'a';
        if(curr->children[idx] == NULL) return false;
        return dfs(word, i+1, curr->children[idx]);
    }

    bool search(string word) {
        return dfs(word,0,root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */