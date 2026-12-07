#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;

    while (curr != NULL) {
        struct ListNode* nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }

    return prev;
}

// Helper functions for local testing
struct ListNode* createNode(int val) {
    struct ListNode* node = (struct ListNode*)malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

struct ListNode* buildList(int* arr, int size) {
    if (size == 0) return NULL;
    struct ListNode* head = createNode(arr[0]);
    struct ListNode* curr = head;
    for (int i = 1; i < size; i++) {
        curr->next = createNode(arr[i]);
        curr = curr->next;
    }
    return head;
}

void printList(struct ListNode* head) {
    if (head == NULL) {
        printf("[]\n");
        return;
    }
    printf("[");
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) printf(" -> ");
        head = head->next;
    }
    printf("]\n");
}

void freeList(struct ListNode* head) {
    while (head != NULL) {
        struct ListNode* temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void) {
    // Typical case: [1 -> 2 -> 3 -> 4 -> 5]
    int vals1[] = {1, 2, 3, 4, 5};
    struct ListNode* head1 = buildList(vals1, 5);
    head1 = reverseList(head1);
    printf("Test 1 (typical): ");
    printList(head1);
    freeList(head1);

    // Edge case: empty list []
    struct ListNode* head2 = reverseList(NULL);
    printf("Test 2 (empty list): ");
    printList(head2);

    // Edge case: single node [10]
    int vals3[] = {10};
    struct ListNode* head3 = buildList(vals3, 1);
    head3 = reverseList(head3);
    printf("Test 3 (single node): ");
    printList(head3);
    freeList(head3);

    return 0;
}