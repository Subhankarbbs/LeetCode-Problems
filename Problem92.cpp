#include <iostream>
#include <vector>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* reverse(ListNode *head){

    if (head->next == NULL) return head;

    ListNode* prev = NULL;
    ListNode* curr = head;
    ListNode* next = NULL;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

ListNode* reverseBetween(ListNode* head, int left, int right) {

    if (head == NULL || head->next == NULL) return head;

    ListNode* tmp = head;
    ListNode* prev = NULL;
    int i = 1;
    while (tmp != NULL)
    {
        if (i == left) break;
        prev = tmp;
        i++;
        tmp = tmp->next;
    }
    if (prev == NULL) prev = tmp;
    ListNode *tmp2 = tmp;

    while (tmp != NULL)
    {
        if (i == right) break;
        i++;
        tmp = tmp->next;
    }
    ListNode *tmp5 = tmp;
    ListNode *after = tmp->next;
    tmp5->next = NULL;

    ListNode *tmp6 = reverse(tmp2);
    if (left != 1)
        prev->next = tmp6;
    while (tmp6->next != NULL)
    {
        tmp6 = tmp6->next;
    }
    tmp6->next = after;
    
    return head;
}

int main() {
    ListNode *l1 = new ListNode(1);
    ListNode *l2 = new ListNode(2);

    l1->next = l2;


    ListNode *op = reverseBetween(l1,1,2);
    while(op != NULL){
        cout << op->val <<endl;
        op = op->next;
    }

    return 0;
}