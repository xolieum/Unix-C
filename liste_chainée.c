#include <stdio.h>

struct contact{
    char name[20];
    char phone[10];
    char adresse[50];
    char sex[10];
    int index;
    struct contact* next;
};

void append(struct i_list* node, struct i_list* others){
    node->next = others;
}

int main(int argc, char* argv[]){
    struct i_list node1;
    struct i_list node2;
    node2.value = 5;
    append(&node1, &node2);
    printf("%d\n",node1.next->value);
    return 0;
}