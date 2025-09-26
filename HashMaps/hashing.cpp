#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Node{
public:
    string key;
    int value;
    Node* next;

    Node(string key, int value) {
        this->key = key;
        this->value = value;
        this->next = nullptr;
    }
};

class HashTable{
    int totoalsize;
    int currentSize;
    Node** table;

    int hashFunction(string key) {
        int idx = 0;
        for(int i=0; i < key.length(); i++) {
        idx += key[i]*key[i] % totoalsize;
        }
        return idx ;
    }

public:
    HashTable(int size){
        this->totoalsize = size;
        this->currentSize = 0;
        table = new Node*[totoalsize];
        for(int i = 0; i < totoalsize; i++) {
            table[i] = nullptr;
        }
    }

    void insert(string key, int value) {
        int idx = hashFunction(key);
        Node* newNode = new Node(key, value);
        Node* head = table[idx];

        newNode->next = head;
        head = newNode;

        currentSize++;
    }


};