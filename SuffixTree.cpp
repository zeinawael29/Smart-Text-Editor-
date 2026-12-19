#include "SuffixTree.h"

SuffixTree::SuffixTree() {
    nodes.push_back(map<char, int>());
}

void SuffixTree::build(string text) {
    nodes.clear();
    nodes.push_back(map<char, int>()); 


    for (int start = 0; start < (int)text.length(); start++) {
        int current = 0;

        for (int j = start; j < (int)text.length(); j++) {
            char ch = text[j];

            if (nodes[current].find(ch) == nodes[current].end()) {
                int newNode = (int)nodes.size();
                nodes[current][ch] = newNode;
                nodes.push_back(map<char, int>());
            }

            current = nodes[current][ch];
        }
    }
}

bool SuffixTree::search(string pattern) {
    if (pattern.empty())
        return false;

    int current = 0;

    for (int i = 0; i < (int)pattern.length(); i++) {
        char ch = pattern[i];

        if (nodes[current].find(ch) == nodes[current].end())
            return false;

        current = nodes[current][ch];
    }

    return true;
}
