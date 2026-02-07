#include"header.h"
void stud_sort1(SLL *ptr)
{
    if(ptr == 0)
    {
        printf("\033[31m No data found.\033[0m\n");
        return;
    }
    SLL *p1 = ptr, *p2, temp;
    int i,j, count = count_nodes(ptr);
    for(i=0;i<count-1;i++)
    {
        p2 = p1->next;
        for(j = 0;j < count-1-i; j++)
        {
            if(strcmp(p1->name, p2->name)>0)
            {
                temp.roll_no = p1->roll_no;
                strcpy(temp.name, p1->name);
                temp.marks = p1->marks;

                p1->roll_no = p2->roll_no;
                strcpy(p1->name, p2->name);
                p1->marks = p2->marks;

                p2->roll_no = temp.roll_no;
                strcpy(p2->name, temp.name);
                p2->marks = temp.marks;
            }
            p2 = p2->next;
        }
        p1 = p1->next;
    }
}
void stud_sort2(SLL *ptr)
{
    if(ptr == 0)
    {
        printf("\033[31m No data found.\033[0m\n");
        return;
    }
    SLL *p1 = ptr, *p2, temp;
    int i,j, count = count_nodes(ptr);
    for(i=0;i<count-1;i++)
    {
        p2 = p1->next;
        for(j = 0;j < count-1-i; j++)
        {
            if(p1->marks > p2->marks)
            {
                temp.roll_no = p1->roll_no;
                strcpy(temp.name, p1->name);
                temp.marks = p1->marks;

                p1->roll_no = p2->roll_no;
                strcpy(p1->name, p2->name);
                p1->marks = p2->marks;

                p2->roll_no = temp.roll_no;
                strcpy(p2->name, temp.name);
                p2->marks = temp.marks;
            }
            p2 = p2->next;
        }
        p1 = p1->next;
    }
}
