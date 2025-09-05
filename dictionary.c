// dictionary.c — CS50x 2025 Speller
// Hash table–based dictionary implementing: load, hash, size, check, unload.
// Extended, beginner-friendly comments included throughout.

#include <ctype.h>      // tolower()
#include <stdbool.h>    // bool type
#include <stdio.h>      // FILE, fopen(), fclose(), fscanf()
#include <stdlib.h>     // malloc(), free()
#include <string.h>     // strcpy(), memset()
#include <strings.h>    // strcasecmp()  <-- IMPORTANT: needed for case-insensitive compare

#include "dictionary.h" // LENGTH + required function prototypes

// =======================
// Data structures
// =======================

// Each node holds one dictionary word and a link to the next node.
// We use linked lists (separate chaining) to resolve hash collisions.
typedef struct node
{
    char word[LENGTH + 1];   // room for '\0'
    struct node *next;       // next node in this bucket's chain
} node;

/*
   Hash table design:
   - table is an array of pointers to node (linked lists).
   - N is the number of buckets. Larger N => typically fewer collisions.
   - 50,000 is a good balance for ~143k words in the default dictionary.
   - You may tweak N and compare timings; the code will still work.
*/
#define N 50000

// The hash table buckets (all initialized to NULL in load()).
static node *table[N];

// Count of words successfully loaded; lets size() be O(1).
static unsigned int words_loaded = 0;


// ===========================================================
// HIGHLIGHT: hash
// Map a word (case-insensitive) deterministically to [0, N-1].
// We use a djb2-style hash, a classic string hash with decent distribution.
// ===========================================================
unsigned int hash(const char *word)
{
    /*
       djb2 explanation:
       - Start from a seed (5381).
       - For each character (lowercased), do hash = hash * 33 + c.
       - Take modulo N at the end to fit into the bucket range.
       - Lowercasing ensures "Foo" and "foo" hash to the same value.
    */
    unsigned long h = 5381;
    for (const unsigned char *p = (const unsigned char *) word; *p; p++)
    {
        int c = tolower(*p);
        h = ((h << 5) + h) + c; // h * 33 + c
    }
    return (unsigned int) (h % N);
}


// ===========================================================
// HIGHLIGHT: load
// Read every word from the dictionary file and insert it into the hash table.
// Steps:
//   1) Zero the table and reset the counter.
//   2) Open the file (read-only).
//   3) For each word: allocate a node, copy the word, hash it,
//      push the node onto the front of the bucket's linked list.
//   4) Close the file and return true if everything succeeded.
// ===========================================================
bool load(const char *dictionary)
{
    // Clear buckets and reset word count (useful if load() runs multiple times).
    memset(table, 0, sizeof(table));
    words_loaded = 0;

    FILE *fp = fopen(dictionary, "r");
    if (fp == NULL)
    {
        // Could not open the dictionary file.
        return false;
    }

    char buffer[LENGTH + 1]; // temporary storage for each word

    // Read one whitespace-delimited word at a time.
    // "%45s" matches LENGTH safely, preventing overflow.
    while (fscanf(fp, "%45s", buffer) == 1)
    {
        // Allocate a new node to store this word.
        node *n = malloc(sizeof(node));
        if (n == NULL)
        {
            fclose(fp);
            return false; // Allocation failed; bail out.
        }

        // Copy word into node->word (safe because buffer <= LENGTH).
        strcpy(n->word, buffer);

        // Choose the bucket via hash.
        unsigned int idx = hash(buffer);

        // Insert at the head of the linked list (O(1) insertion).
        n->next = table[idx];
        table[idx] = n;

        // Keep a running total for size().
        words_loaded++;
    }

    fclose(fp);
    return true;
}


// ===========================================================
// HIGHLIGHT: size
// Return how many words are loaded in memory.
// O(1) because we maintained a running counter during load().
// ===========================================================
unsigned int size(void)
{
    return words_loaded;
}


// ===========================================================
// HIGHLIGHT: check
// Determine if a given word (any case) is in the dictionary.
// Steps:
//   1) Hash the word to find its bucket.
//   2) Walk that bucket's linked list.
//   3) Compare each stored word to the query using strcasecmp().
//   4) Return true on match, false if we reach the end.
// ===========================================================
bool check(const char *word)
{
    unsigned int idx = hash(word);

    for (node *cur = table[idx]; cur != NULL; cur = cur->next)
    {
        // Case-insensitive comparison:
        // matches "Apple", "APPLE", "aPpLe", etc., if "apple" is in dictionary.
        if (strcasecmp(cur->word, word) == 0)
        {
            return true;
        }
    }

    return false;
}


// ===========================================================
// HIGHLIGHT: unload
// Free all memory allocated for the dictionary to avoid leaks.
// Steps:
//   1) For each bucket, iterate through its linked list.
//   2) Free each node one by one.
//   3) Null out pointers and reset counters (optional).
// ===========================================================
bool unload(void)
{
    for (unsigned int i = 0; i < N; i++)
    {
        node *cur = table[i];
        while (cur != NULL)
        {
            node *next = cur->next;
            free(cur);
            cur = next;
        }
        table[i] = NULL;
    }

    words_loaded = 0; // not required, but keeps state clean for potential reuse
    return true;
}
