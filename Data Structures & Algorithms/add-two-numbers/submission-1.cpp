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
    string str_add(string &a,string &b){
        int carry=0;
        int i=a.size()-1;
        int j=b.size()-1;
        string ans="";
        while(i>=0 && j>=0){
            int d1=a[i--]-'0';
            int d2=b[j--]-'0';
            int add=carry+d1+d2;
            ans+=to_string(add%10);
            carry=add/10;
        }
        while(i>=0){
            int d1=a[i--]-'0';
            int add=carry+d1;
            ans+=to_string(add%10);
            carry=add/10;
        }
        while(j>=0){
            int d1=b[j--]-'0';
            int add=carry+d1;
            ans+=to_string(add%10);
            carry=add/10;
        }
        if(carry!=0)ans+=to_string(carry);
        reverse(ans.begin(),ans.end());
        return ans;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        string a="";
        string b="";
        while(l1!=nullptr){a+=to_string(l1->val);l1=l1->next;}
        while(l2!=nullptr){b+=to_string(l2->val);l2=l2->next;}
        reverse(a.begin(),a.end());
        reverse(b.begin(),b.end());
        string str=str_add(a,b);
        int i=str.size()-1;
        ListNode* head=new ListNode(str[i]-'0');
        i--;
        ListNode* temp=head;
        while(i>=0){
            temp->next=new ListNode(str[i--]-'0');
            temp=temp->next;
        }
        return head;
    }
};
