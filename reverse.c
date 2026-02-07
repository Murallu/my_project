#include"header.h"
void stud_reverse(SLL **ptr)
{
    if(*ptr == 0)
    {
        printf("\033[31m No data found.\033[0m\n");
        return;
    }
    int count = count_nodes(*ptr);
    if(count > 1)
    {
        SLL *t = *ptr, **a = malloc(sizeof(SLL));
        int i = 0,j;
        while(t)
        {
            a[i++] = t;
            t = t->next;
        }
        for(j = count-1;j>0;j--)
            a[j]->next = a[j-1];
        a[0]->next = 0;
        *ptr = a[count-1];

    }
}
