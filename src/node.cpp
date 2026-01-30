
#include "./include/node.h"

#include <iostream>

node :: node(int iValue) : m_i_value(iValue) , m_pu_nextNode(nullptr)
{
        
}

void printList(node* pNode)
{
    node* pTempNode = pNode;
    while(pTempNode != nullptr)
    {
        std::cout << pTempNode->m_i_value << " ->";
        pTempNode = pTempNode->m_pu_nextNode;
    }
}

void addNode(node** pNode, int iValue)
{
    node* pNodeNew = new node(iValue);
    if(nullptr == *pNode)
    {
        *pNode = pNodeNew;
    }
    else
    {
        node* pTempNode = *pNode;
        while(pTempNode->m_pu_nextNode != nullptr)
        {
            pTempNode = pTempNode->m_pu_nextNode;
        }
        pTempNode->m_pu_nextNode = pNodeNew;
    }
}

void appendToList(node* pInList, node** pOutList)
{
    node* pTempNode = pInList;
    while(pTempNode != nullptr)
    {
        addNode(pOutList,pTempNode->m_i_value);
        pTempNode = pTempNode->m_pu_nextNode;
    }
}

int getCount(node* pInList)
{
    int iCount = 0;
    node* pTempNode = pInList;
    while(pTempNode != nullptr)
    {
        ++iCount;
        pTempNode = pTempNode->m_pu_nextNode;
    }
    return iCount;
}

int getAt(node* pInList, int iPosition)
{
    int iCount = 0;
    node* pTempNode = pInList;
    while(pTempNode != nullptr)
    {
        if(iPosition == iCount)
        {
            return pTempNode->m_i_value;
        }
        ++iCount;
        pTempNode = pTempNode->m_pu_nextNode;
    }
    return iCount;
}

void setAt(node* pInList, int iPosition, int iValue)
{
    int iCount = 0;
    node* pTempNode = pInList;
    while(pTempNode != nullptr)
    {
        if(iPosition == iCount)
        {
            pTempNode->m_i_value = iValue;
            return;
        }
        ++iCount;
        pTempNode = pTempNode->m_pu_nextNode;
    }
}

void mergeListsAndSort(node* pList1, node* pList2)
{
    std::cout << "\r\n\r\n List1 = ";
    printList(pList1);

    std::cout << "\r\n\r\n List2 = ";
    printList(pList2);

    node* pNodeMergedList = nullptr;
    appendToList(pList1, &pNodeMergedList);
    appendToList(pList2, &pNodeMergedList);

    std::cout << "\r\n\r\n Merged list = ";
    printList(pNodeMergedList);
    
    // Bubble sort
    int iCount = getCount(pNodeMergedList);

    int iTempVal = 0;
    for(int i=0;i<iCount-1; i++)
    {
        for(int j=0;j<iCount-i-1;j++)
        {
            if(getAt(pNodeMergedList,j) > getAt(pNodeMergedList,j+1))
            {
                iTempVal = getAt(pNodeMergedList,j);
                setAt(pNodeMergedList,j,getAt(pNodeMergedList,j+1));
                setAt(pNodeMergedList,j+1,iTempVal);
            }
        }
    }

    std::cout << "\r\n\r\n Sorted merged list = ";
    printList(pNodeMergedList);
    std::cout << "\n ";
}

void mergeListAndSort_Method2(node* pNode1, node* pNode2) 
{
    std::cout << "\r\n\r\n List1 = ";
    printList(pNode1);

    std::cout << "\r\n\r\n List2 = ";
    printList(pNode2);

    node* pListMHead = nullptr;
    node* pNodeTempCurrent = nullptr;

    for(int i=0;i<2;i++)
    {
        node* pNodeTempInput = nullptr;
        if(0 == i)
        {
            pNodeTempInput = pNode1;
        }
        else{
            pNodeTempInput = pNode2;
        }
        
        while(pNodeTempInput != nullptr)
        {
            pNodeTempCurrent = new node(pNodeTempInput->m_i_value);

            if(nullptr == pListMHead)
            {
                pListMHead = pNodeTempCurrent;
            }
            else
            {
                bool bNodeAdded = false;
                node* pNodeTempM = pListMHead;
                node* pNodeTempP = nullptr;
                while(pNodeTempM != nullptr)
                {
                    if(pNodeTempInput->m_i_value < pNodeTempM->m_i_value)
                    {
                        if(pNodeTempP == nullptr)
                        {
                            pNodeTempCurrent->m_pu_nextNode = pListMHead;
                            pListMHead = pNodeTempCurrent;
                        }
                        else
                        {
                            pNodeTempCurrent->m_pu_nextNode = pNodeTempP->m_pu_nextNode;
                            pNodeTempP->m_pu_nextNode = pNodeTempCurrent;
                        }
                        bNodeAdded = true;
                        break;
                    }
                    pNodeTempP = pNodeTempM;
                    pNodeTempM = pNodeTempM->m_pu_nextNode;
                }

                if(false == bNodeAdded)
                {
                    pNodeTempP->m_pu_nextNode = pNodeTempCurrent;
                }
            }

            std::cout << "\r\n\r\n List sorted (pass): ";
            printList(pListMHead);

            pNodeTempInput = pNodeTempInput->m_pu_nextNode;
        }
    }

    std::cout << "\r\n\r\n List sorted (method 2): ";
    printList(pListMHead);
    std::cout << "\r\n\r\n";
}