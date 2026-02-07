#include"header.h"
int generate_rollNo(SLL *ptr)
{
    int roll = 1;
    SLL *temp;
    
    while(1)
    {
        int flag = 0;
        temp = ptr;//starting from the first node
        while(temp)
        {
            if(temp->roll_no == roll)//checking if the roll number matched
            {
            flag = 1;
            break;
            }
            temp = temp->next;//traversing to next node
        }
        if(!flag)
        return roll;//returning the unused roll no 
        
        roll++;
    }
    
}
