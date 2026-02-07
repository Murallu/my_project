#include"header.h"
void stud_add(SLL **ptr)
{
    SLL *new, *last, *pos;
    new = malloc(sizeof(SLL));
    new->roll_no = generate_rollNo(*ptr);
    printf("\033[34m Enter the name and marks: \033[0m\n");
    scanf("%s%f", new->name, &new->marks);
    new->next = 0;//always zero
    // if(*ptr == 0)
    // *ptr = new;
    // // else
    // {
    //     last = *ptr;//starting from the first node
    //     while(last->next)//traversing till last node
        
    //         last = last->next;//traverse to next node
    //         last->next = new;//update last node next as new
    // }
    if(*ptr == 0 || new->roll_no < (*ptr)->roll_no)
    {
        new->next = *ptr;
        *ptr = new;
    }
    else
    {
        pos = *ptr;
        while(pos->next != 0 && new->roll_no > pos->next->roll_no)
        
            pos = pos->next;
            new->next = pos->next;
            pos->next = new;
        
    }

}
