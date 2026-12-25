/**
 * Định nghĩa node của danh sách liên kết đơn (LeetCode cung cấp sẵn)
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */

class Solution {
public:
    bool hasCycle(ListNode *head) 
    {
        if (head == nullptr || head->next == nullptr) 
        {
            return false;
        }

        ListNode *slow = head;
        ListNode *fast = head;

        while (fast != nullptr && fast->next != nullptr) 
        {
            slow = slow->next;          
            fast = fast->next->next;    

            if (slow == fast) 
            {
                return true;
            }
        }

        return false;
    }
};

/**
*My personal solution
struct Node
{
    int key;
    Node* pNext;
};

struct LIST
{
    Node* pHead;
    Node* pTail;
};

void createList(LIST &I)
{
    I.pHead = I.pTail = nullptr;
}

bool detectLinkedListCycle(const LIST &I)
{
    vector<Node*> vec;
    if(I.pHead == nullptr || I.pHead->pNext == nullptr)
    {
        return true;
    }
    
    Node* p = I.pHead;
    while(p != nullptr)
    {
      vec.push_back(p);
      int count = 0;
      for(int i = 0; i < vec.size(); i++)
      {
          if(p == vec[i])
          {
              count++;
          }
      }
      
      if(count == 2)
      {
          return true;
      }
      
      p = p->pNext;
    }
    
    return false;
}
*/

