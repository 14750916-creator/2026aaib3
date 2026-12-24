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
// Linked List 第4題
class Solution {
public:
    ListNode* reverse(ListNode* head){
        vector<int> a; //伸縮自如的陣列,要把 Linked List 裡面的值 copy 到陣列
        while (head != nullptr) {
            a.push_back( head->val );//依序蒐集每個節點的值
            head = head->next;//走到下一個節點
        }
        ListNode* ans = new ListNode(999);
        ListNode* now = ans;
        for(int i=a.size()-1; i>=0; i--) {//從尾巴往前讀,達成反轉
            now->next = new ListNode( a[i] );
            now = now->next;
        }
        return ans->next;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1 = reverse(l1);
        l2 = reverse(l2);

        ListNode* ans = new ListNode(999); //上週教的工具1:假頭節點(佔位用)
        ListNode* now = ans; // 上週教的工具2
        int carry = 0; // 進位,week12重點
        // 新的版本,只要還有剩任一條,就繼續迴圈
        while ( l1 != nullptr || l2 != nullptr ) {//把&&改成 ||,避免長度不同時提早結束
            if (l1 != nullptr) carry +=l1->val; // 如果 l1 還有,就把 val 加進去
            if (l2 != nullptr) carry +=l2->val; // 如果 l2 還有,就把 val 加進去
            now->next = new ListNode( carry % 10 );
            carry = carry / 10; // 進位,week12重點
            now = now->next;
            if (l1 != nullptr) l1 = l1->next; // 如果還有,才能換下一筆
            if (l2 != nullptr) l2 = l2->next;
        }
        if (carry) now->next = new ListNode(carry); // 離開迴圈後,如果還有 carry 進位,不能漏掉
        return reverse(ans->next);
    }
};
