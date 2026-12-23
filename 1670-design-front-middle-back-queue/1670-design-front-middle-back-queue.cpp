
class FrontMiddleBackQueue {
public:
    ListNode* head;
    ListNode* tail;

    FrontMiddleBackQueue() {
        head = nullptr;
        tail = nullptr;
    }

    void pushFront(int val) {
        ListNode* node = new ListNode(val);

        if (head == nullptr) {
            head = tail = node;
        } else {
            node->next = head;
            head = node;
        }
    }

    void pushMiddle(int val) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        while (fast != nullptr && fast->next != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* node = new ListNode(val);

        if (prev == nullptr) {
            node->next = head;
            head = node;
        } else {
            prev->next = node;
            node->next = slow;
        }

        if (tail == nullptr) {
            tail = node;
        }
    }

    void pushBack(int val) {
        ListNode* node = new ListNode(val);

        if (head == nullptr) {
            head = tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
    }

    int popFront() {
        if (head == nullptr) return -1;

        ListNode* temp = head;
        int val = temp->val;

        head = head->next;

        if (head == nullptr) tail = nullptr;

        delete temp;
        return val;
    }

    int popMiddle() {
        if (head == nullptr) return -1;

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        while (fast != nullptr && fast->next != nullptr &&
               fast->next->next != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        if (prev == nullptr) {
            int val = head->val;
            ListNode* temp = head;

            head = head->next;
            if (head == nullptr) tail = nullptr;

            delete temp;
            return val;
        }

        int val = slow->val;
        prev->next = slow->next;

        if (slow == tail) tail = prev;

        delete slow;
        return val;
    }

    int popBack() {
        if (head == nullptr) return -1;

        if (head == tail) {
            int val = head->val;
            delete head;
            head = tail = nullptr;
            return val;
        }

        ListNode* temp = head;

        while (temp->next != tail) {
            temp = temp->next;
        }

        int val = tail->val;

        delete tail;
        tail = temp;
        tail->next = nullptr;

        return val;
    }
};
