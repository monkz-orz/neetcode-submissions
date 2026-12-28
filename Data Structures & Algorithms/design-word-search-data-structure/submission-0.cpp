class TrieNode{
public:
    TrieNode* children[26]{};
    bool endofword = false;
};

class WordDictionary {
    TrieNode* root;
private:
    bool dfs(string& word, int j, TrieNode* node){
        TrieNode* cur = node;
        for(int i = j; i < word.size(); i++){
            char c = word[i];
            if(c == '.'){
                for(auto child : cur->children){
                    if(child != nullptr && dfs(word, i + 1, child)){
                        return true;
                    }
                }
                return false;//why?
            }
            else{
                if(cur->children[c - 'a'] == nullptr){
                    return false;
                }
            }
            cur = cur->children[c-'a'];
        }
        return cur->endofword;
    }
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* cur = root;
        for(int i = 0; i < word.size(); i++){
            int idx = word[i] - 'a';
            if(cur->children[idx] == nullptr)cur->children[idx] = new TrieNode();
            cur = cur->children[idx];
        }
        cur->endofword = true;
    }
    
    bool search(string word) {
        return dfs(word, 0, root);
        
    }
};
