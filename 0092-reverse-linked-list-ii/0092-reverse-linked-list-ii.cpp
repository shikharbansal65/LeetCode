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
    ListNode* getNode(ListNode* temp, int k) {
        k--;
        while(temp != NULL && k >0) {
            k--;
            temp = temp->next;
        }
        return temp;
    }

    ListNode* reverse(ListNode* temp) {
        ListNode* prev = NULL;
        while(temp != NULL) {
            ListNode* nextNode = temp->next;
            temp->next = prev;
            prev = temp;
            temp = nextNode;
        }
        return prev;
    }

    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (head == NULL || head->next == NULL) return head;
        if (left == right) return head;
        ListNode* temp = head;
        int cnt = left;
        int d = right - left +1;
        ListNode* rightNode = NULL;
        ListNode* nextNode = NULL;
        if (left == 1) {
            rightNode = getNode(temp,right);
            nextNode = rightNode->next;
            rightNode->next = NULL;
            ListNode* newHead= reverse(temp);
            temp->next = nextNode;
            return newHead;
        }
        cnt--;
        while (temp != NULL && cnt > 1) {
            cnt--;
            temp = temp->next;
        }
        rightNode = getNode(temp->next,d);
        nextNode = rightNode->next;
        rightNode->next = NULL;
        ListNode* prevNext = temp->next;
        temp->next = reverse(temp->next);
        if (prevNext != NULL && nextNode != NULL) prevNext->next = nextNode;
        return head;
    }
};