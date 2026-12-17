/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    int carry = 0;
    int sum = 0;
    struct ListNode* head = NULL;
    struct ListNode* temp = head;
    // struct ListNode* tail = NULL;
    while (l1 != NULL || l2 != NULL || carry != 0) {
        sum = carry;
        if (l1 != NULL) {
            sum = sum + l1->val;
            l1 = l1->next;
        }
        if (l2 != NULL) {
            sum = sum + l2->val;
            l2 = l2->next;
        }

        // head insert the sum%10 and head = head->next
        carry = sum / 10;
        struct ListNode* newNode = malloc(sizeof(struct ListNode));

        newNode->val = sum % 10;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            temp = newNode;
        } else {

            temp->next = newNode;
            temp = temp->next;
        }
    }
    return head;
}
