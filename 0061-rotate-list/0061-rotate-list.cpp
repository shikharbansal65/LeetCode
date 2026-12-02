/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* findNthNode(ListNode* temp, int k) {
        int cnt = 1;
        while(temp) {
            if (k == cnt) return temp;
            cnt++;
            temp =temp->next;
        }
        return temp;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == NULL ||  head->next == NULL) return head;
        ListNode* tail = head;
        int cnt = 1;
        while(tail->next != NULL) {
            tail= tail->next;
            cnt++;
        }
        if (k%cnt == 0) return head;
        k = k%cnt;
        tail->next = head;
        ListNode* newLastNode = findNthNode(head,cnt-k);
        head=newLastNode->next;
        newLastNode->next = NULL;
        return head;
    }
};