#ifndef TEXT_EDITOR_H
#define TEXT_EDITOR_H

#include <string>
#include "Stack.h"
#include "Trie.h"
#include "SuffixTree.h"
using namespace std;

class TextEditor {
private:
    string text;
    Stack undoStack;
    Stack redoStack;
    Trie wordTrie;         
    Trie dictionaryTrie;   
    SuffixTree suffixTree;

    void rebuildStructures();
    void saveCurrentState();
    void saveToFile();

public:
    TextEditor();

    void displayText();
    void addText();
    void clearText();
    void undo();
    void redo();
    void searchText();
    void autocomplete();
};

#endif