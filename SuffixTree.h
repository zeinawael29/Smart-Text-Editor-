#ifndef SUFFIX_TREE_H
#define SUFFIX_TREE_H

#include <string>
#include <vector>
#include <map>
using namespace std;

class SuffixTree {
private:
    vector< map<char, int> > nodes;

public:
    SuffixTree();
    void build(string text);
    bool search(string pattern);
};

#endif
