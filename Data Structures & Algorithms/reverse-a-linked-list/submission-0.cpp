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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        
        while (curr != nullptr) {
            ListNode* nextTemp = curr->next; 
            curr->next = prev;              
            prev = curr;                     
            curr = nextTemp;                 
        }
        
        return prev; 
    }
};

/**
*My personal solution
struct Node
{
    int key;
    Node* pNext;
    
    Node(int val)
    {
        key = val;
        pNext = nullptr;
    }
};

struct LIST
{
    Node* pHead;
    Node* pTail;
}; 

void createList(LIST &I)
{
    I.pHead = nullptr;
    I.pTail = nullptr;
}

void reverseLinkedList(LIST &I)
{
    if (I.pHead == nullptr || I.pHead->pNext == nullptr)
    {
        return;
    }

    Node* p = I.pHead;
    Node* q = p->pNext; 

    I.pTail = p;
    p->pNext = nullptr; 

    while (q != nullptr)
    {
        Node* next_temp = q->pNext; 
        q->pNext = p;               
        
        p = q;
        q = next_temp;
    }

    I.pHead = p;
}
*/