
class TrieNode {
public:
    char data;
    TrieNode* children[26];
    bool isTerminal;

    TrieNode(char ch) {
        data = ch;

        for(int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }

        isTerminal = false;
    }
};

class Trie {
    TrieNode* root;

public:

    Trie() {
        root = new TrieNode('\0');
    }

    // INSERTION
    void insertUtil(TrieNode* root, string word) {

        // Base case
        if(word.length() == 0) {
            root->isTerminal = true;
            return;
        }

        int index = word[0] - 'a';
        TrieNode* child;

        // Present
        if(root->children[index] != nullptr) {
            child = root->children[index];
        }
        else {
            // Absent
            child = new TrieNode(word[0]);
            root->children[index] = child;
        }

        // Recursion
        insertUtil(child, word.substr(1));
    }

    void insert(string word) {
        insertUtil(root, word);
    }


    // SEARCH
    bool searchUtil(TrieNode* root, string word) {

        // Base case
        if(word.length() == 0) {
            return root->isTerminal;
        }

        int index = word[0] - 'a';
        TrieNode* child;

        // Present
        if(root->children[index] != nullptr) {
            child = root->children[index];
        }
        else {
            return false;
        }

        // Recursion
        return searchUtil(child, word.substr(1));
    }

    bool search(string word) {
        return searchUtil(root, word);
    }


    // PREFIX SEARCH
    bool prefixUtil(TrieNode* root, string word) {

        // Base case
        if(word.length() == 0) {
            return true;
        }

        int index = word[0] - 'a';
        TrieNode* child;

        // Present
        if(root->children[index] != nullptr) {
            child = root->children[index];
        }
        else {
            return false;
        }

        // Recursion
        return prefixUtil(child, word.substr(1));
    }

    bool startsWith(string prefix) {
        return prefixUtil(root, prefix);
    }
};
