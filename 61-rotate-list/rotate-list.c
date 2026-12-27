struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (head == NULL || head->next == NULL || k == 0)
        return head;

    int n = 1;
    struct ListNode* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
        n++;
    }

    k = k % n;

    while (k != 0) {
        struct ListNode* t = head;
        struct ListNode* dummy = head;

        while (t->next != NULL) {
            if (t->next->next != NULL)
                dummy = dummy->next;

            t = t->next;
        }

        t->next = head;
        head = t;
        dummy->next = NULL;

        k--;
    }

    return head;
}