#ifndef TRIE_H
#define TRIE_H

#include <string>
#include <vector>
using namespace std;

class Trie {
private:
    struct Node {
        Node* child[26];
        bool isEnd;

        Node();
    };

    Node* root;
    void collectWords(Node* node, string word, vector<string>& result);
    void deleteNodes(Node* node);

public:
    Trie();
    ~Trie();

    void clear();
    void insertWord(string word);
    vector<string> autocomplete(string prefix);
};

#endif
