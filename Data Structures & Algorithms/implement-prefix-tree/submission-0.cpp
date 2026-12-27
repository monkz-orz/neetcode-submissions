class TrieNode{
public:
TrieNode(){
    }
    TrieNode* children[26]{};
    bool EndofWord = false;
    
};

class PrefixTree {
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cur = root;

        for(int i = 0; i < word.size(); i++){
            if(cur->children[word[i] - 'a'] == nullptr){
                cur->children[word[i] - 'a'] = new TrieNode();
            }
            cur = cur->children[word[i] - 'a'];
            if(i == word.size() - 1)cur->EndofWord = true;
        }
    }
    
    bool search(string word) {
        TrieNode* cur = root;
        for(int i = 0; i < word.size(); i++){
            if(cur->children[word[i] - 'a'] == nullptr)return false;
            cur = cur->children[word[i] - 'a'];
        }
        if(cur->EndofWord == true)return true;
        return false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* cur = root;
        for(int i = 0; i < prefix.size(); i++){
            if(cur->children[prefix[i] - 'a'] == nullptr)return false;
            cur = cur->children[prefix[i] - 'a'];
        }
        return true;
    }
};
