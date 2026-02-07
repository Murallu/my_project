#include"header.h"
int count_names(SLL *ptr, char *name)
{
    int count = 0;
    while(ptr)
    {
    if(strcmp(ptr->name,name)==0)
    {
        printf("\033[35m The roll number, name and marks are: %d %s %f\033[0m\n", ptr->roll_no, ptr->name, ptr->marks);
        count++;
    }
    ptr = ptr->next;
    }
    return count;
}

int count_marks(SLL *ptr, float marks)
{
    int count = 0;
    while(ptr)
    {
        if(ptr->marks == marks)
        {
        printf("\033[35m The roll number, name and marks: %d %s %f\033[0m\n", ptr->roll_no, ptr->name, ptr->marks);
        count++;
        }
        ptr = ptr->next;
    }
    return count;
    
}
int count_nodes(SLL *ptr)
{
    int count= 0;
    if(ptr == 0)
    {
        printf("\033[31m No data found.\033[0m\n");
        return 0;
    }
    while(ptr)
    {
        count++;
        ptr = ptr->next;
    }
    return count;
}
