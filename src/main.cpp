#include <iostream>
#include "./include/node.h"

int main (void) {

    node* node1 = new node(5);
    node1->m_pu_nextNode = new node(10);
    node1->m_pu_nextNode->m_pu_nextNode = new node(2);
    node1->m_pu_nextNode->m_pu_nextNode->m_pu_nextNode = new node(7);

    node* node2 = new node(12);
    node2->m_pu_nextNode = new node(23);
    node2->m_pu_nextNode->m_pu_nextNode = new node(11);
    node2->m_pu_nextNode->m_pu_nextNode->m_pu_nextNode = new node(4);

    mergeListAndSort_Method2(node1, node2);

    return 0;
}