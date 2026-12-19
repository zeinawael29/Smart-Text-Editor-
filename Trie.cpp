#include "Trie.h"
#include <cctype>

Trie::Node::Node() {
    isEnd = false;
    for (int i = 0; i < 26; i++)
        child[i] = NULL;
}

Trie::Trie() {
    root = new Node();
}

Trie::~Trie() {
    deleteNodes(root);
}

void Trie::deleteNodes(Node* node) {
    if (node == NULL)
        return;

    for (int i = 0; i < 26; i++)
        deleteNodes(node->child[i]);

    delete node;
}

void Trie::clear() {
    deleteNodes(root);
    root = new Node();
}

void Trie::insertWord(string word) {
    Node* current = root;

    for (int i = 0; i < (int)word.length(); i++) {
        char ch = (char)tolower((unsigned char)word[i]);

        
        if (ch < 'a' || ch > 'z')
            return;

        int index = ch - 'a';

        if (current->child[index] == NULL)
            current->child[index] = new Node();

        current = current->child[index];
    }

    if (!word.empty())
        current->isEnd = true;
}

void Trie::collectWords(Node* node, string word, vector<string>& result) {
    if (node->isEnd)
        result.push_back(word);

    for (int i = 0; i < 26; i++) {
        if (node->child[i] != NULL) {
            char ch = char('a' + i);
            collectWords(node->child[i], word + ch, result);
        }
    }
}

vector<string> Trie::autocomplete(string prefix) {
    vector<string> result;
    Node* current = root;

    for (int i = 0; i < (int)prefix.length(); i++) {
        char ch = (char)tolower((unsigned char)prefix[i]);

        if (ch < 'a' || ch > 'z')
            return result;

        int index = ch - 'a';

        if (current->child[index] == NULL)
            return result;

        current = current->child[index];
    }

    collectWords(current, prefix, result);
    return result;
}
