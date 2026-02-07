#include"header.h"
void stud_show(SLL *ptr)
{
    printf("\033[34m--------------------------------\n");
   if(ptr == 0)
    {
        printf("No records found.\n");
        printf("----------------------------\033[0m\n");
        return;
    }
    while(ptr)
    {
        printf("%d %s %f\n", ptr->roll_no, ptr->name, ptr->marks);

        ptr = ptr->next;
    }
    printf("--------------------------------------\033[0m\n");
}
