#ifndef HUFFMAN_H
#define HUFFMAN_H
#include <map>
#include <string>
using namespace std;

struct Node {
    char ch;
    int freq;
    Node* left;
    Node* right;

    Node(char c, int f) {
        ch = c;
        freq = f;
        left = NULL;
        right = NULL;
    }
};

struct Compare {
    bool operator()(Node* a, Node* b) {
        return a->freq > b->freq;
    }
};

class huffman {
public:
	//map<char,string> huffcode;
	
    void compress(string fname);
    void decompress(string fname);
    void generateCodes(Node* root, string code);
};

#endif
