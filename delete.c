#include"header.h"
void stud_delete(SLL **ptr)
{
    SLL *del, *prev;
    del = *ptr;//start from the first node
    int num;
    printf("\033[34m Enter the number: \033[0m\n");
    scanf("%d", &num);
    while(del)
    {
        if(del->roll_no == num)
        {
            if(*ptr == del)
                *ptr = del->next;
            else
                prev->next = del->next;

                free(del);
                return;
        }
        prev = del;
        del = del->next;
    } 
    printf("\033[31m Roll number not found. \033[0m\n");   

}


void stud_delete1(SLL **ptr)
{
    
    char n[20];
   
    int roll;
    printf("\033[34m Enter the name to be deleted: \033[0m\n");
    scanf("%s", n);
     int count = count_names(*ptr, n);
    if(count == 0)
    {
        printf("\033[31m No record with the name found.\033[0m\n");
        return;
    }
    if(count == 1)
    {
        SLL *del, *prev;
        del = *ptr;//start from the first node

        while(del)
    {
        if(strcmp(del->name,n)==0)
        {
            if(*ptr == del)
                *ptr = del->next;
            else
                prev->next = del->next;

                free(del);
                return;
        }
        prev = del;
        del = del->next;
    } 
    printf("\033[31m Name not found. \033[0m\n");  

    }

    else
    {
        printf("Multiple names are found:\n");
        printf("Enter the roll number to confirm the identity: %d\n", roll);
        stud_delete(ptr);
    }

     

}
void stud_delete_all(SLL **ptr)
{
    if(*ptr == 0)
    {
        printf("\033[31m No data found.\033[0m\n");
        return;
    }
    SLL *del = *ptr, *prev;
    int c = 1;
    while(del)
    {
      *ptr = del->next;
      free(del);
      printf("\033[33m Node deleted at the position : %d\033[0m\n", c++);
      sleep(1);
      del = *ptr;
    }

}
