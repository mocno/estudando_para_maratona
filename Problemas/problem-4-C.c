// problem: https://codeforces.com/problemset/problem/4/C

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define ALPHABET_SIZE 26

typedef struct TrieNode {
  struct TrieNode *children[ALPHABET_SIZE];
  int key;
  bool is_end_of_word;
} TrieNode;

TrieNode *create_node(void) {
  TrieNode *node = malloc(sizeof(TrieNode));
  if (!node) {
    return NULL;
  }
  node->key = 0;
  node->is_end_of_word = false;
  for (int i = 0; i < ALPHABET_SIZE; i++) {
    node->children[i] = NULL;
  }
  return node;
}

int insert_word(TrieNode *root, const char *word) {
  TrieNode *curr = root;
  for (int i = 0; word[i] != '\0'; i++) {
    int idx = word[i] - 'a';
    if (idx < 0 || idx >= ALPHABET_SIZE) {
      continue;
    }
    if (curr->children[idx] == NULL) {
      curr->children[idx] = create_node();
    }
    curr = curr->children[idx];
  }

  curr->key += 1;
  curr->is_end_of_word = true;

  return curr->key;
}

void free_trie(TrieNode *node) {
  if (!node) {
    return;
  }
  for (int i = 0; i < ALPHABET_SIZE; i++) {
    free_trie(node->children[i]);
  }
  free(node);
}

int main(void) {
  TrieNode *root = create_node();

  int t, r;
  char word[33];
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%s", word);
    r = insert_word(root, word) - 1;

    if (r) {
      printf("%s%d\n", word, r);
    } else {
      printf("OK\n");
    }
  }

  free_trie(root);
  return 0;
}
