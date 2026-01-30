
class node
{
    public:
        int m_i_value;
        node* m_pu_nextNode;

    node(int iValue);
};


void mergeListsAndSort(node* pList1, node* pList2);
void mergeListAndSort_Method2(node* pList1, node* pList2);