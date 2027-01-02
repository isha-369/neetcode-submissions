class ListNode {
   public:
    string data;
    ListNode* prev;
    ListNode* next;
    ListNode() {}
    ListNode(string x) {
        data = x;
        prev = NULL;
        next = NULL;
    }
};
class BrowserHistory {
   public:
    ListNode* head;
    ListNode* tail;
    ListNode* curr;
    BrowserHistory(string homepage) {
        ListNode* node = new ListNode(homepage);
        head = node;
        tail = node;
        curr = node;
    }

    void visit(string url) {
        ListNode* newNode = new ListNode(url);
        curr->next=newNode;
        newNode->prev=curr;
        curr=newNode;
        tail = curr;
    }

    string back(int steps) {
        while(steps){
            if(curr==head){
                return curr->data;
            }
            curr=curr->prev;
            steps--;
        }
        return curr->data;
        // return "";
    }

    string forward(int steps) {
        while(steps){
            if(curr==tail){
                return curr->data;
            }
            steps--;
            curr=curr->next;
        }
        return curr->data;
        // return "";
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */