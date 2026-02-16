#include <stdio.h>
#include <stdlib.h>

#define MAX 10

typedef struct Node {
    int key;
    int value;
    struct Node* next;
} Node;

Node* createNode(int key, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->key = key;
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

int hashFunction(int key) {
    return key % MAX;
}

void insert(Node* hashTable[], int key, int value) {
    int index = hashFunction(key);
    Node* newNode = createNode(key, value);
    if (hashTable[index] == NULL) {
        hashTable[index] = newNode;
    } else {
        Node* temp = hashTable[index];
        while (temp->next != NULL) {
            temp = temp->next;
        } 
        temp->next = newNode;
    }
}

int main() {
    Node* hashTable[MAX];
    for (int i = 0; i < MAX; i++) {
        hashTable[i] = NULL;
    }

    insert(hashTable, 1, 10);
    insert(hashTable, 2, 20);
    insert(hashTable, 3, 30);

    return 0;
}