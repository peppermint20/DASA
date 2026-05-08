#include <iostream>


struct Node
{
    int   val;
    Node* next;
};

void  ll_insert(Node** head, int val);
void  ll_clear(Node** head);
void  ll_delete();
Node* ll_create(int val);
void  ll_print(Node* head);

int main()
{
    Node* ll = nullptr;
    ll_insert(&ll, 10);
    ll_print(ll);
    ll_insert(&ll, 20);
    ll_insert(&ll, 30);
    ll_insert(&ll, 40);
    ll_insert(&ll, 50);
}

void ll_insert(Node** head, int val)
{
    if (head == nullptr)
    {
        return;
    }
    Node* newNode = ll_create(val);
    if (*head == nullptr)
    {
        *head = newNode;
        return;
    }

    Node* current = *head;
    while (current->next != nullptr)
    {
        current = current->next;
    }
    current->next = newNode;
}

void ll_clear(Node** head)
{
    Node* temp = *head;
    while (temp != nullptr)
    {
        Node* dummy = temp;
        temp        = temp->next;
        delete dummy;
    }
    *head = nullptr;
}

void  ll_delete();
Node* ll_create(int val)
{
    return new Node({.val = val, .next = nullptr});
}


void ll_print(Node* head)
{
    Node* cur = head;
    while (cur != nullptr)
    {
        std::cout << cur->val << " ";
        cur = cur->next;
    }
    std::cout << '\n';
}
