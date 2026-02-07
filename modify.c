#include"header.h"
void stud_mod1(SLL **ptr)
{
    SLL *t = *ptr, *prev;
    int num, flag = 0;
    if(*ptr == 0)
    {
        printf("No data found.\n");
        return;
    }
    printf("Enter the roll number: \n");
    scanf("%d", &num);
    while(t != 0 && flag == 0)
    {
        if(t->roll_no == num)
            flag = 1;
        else
        {
            prev = t;
            t = t->next;
        }

    }
    if(flag == 1)
    {
        printf("Enter the modified roll number: \n");
        scanf("%d", &t->roll_no);
    }
}
void stud_mod2(SLL **ptr)
{
    SLL *t = *ptr, *prev;
    int count, flag = 0, roll,flag1=0;
    char n[20];
    if(*ptr == 0)
    {
        printf("No data found.\n");
        return;
    }
    printf("Enter the name to be modified: \n");
    scanf("%s", n);
    count = count_names(*ptr, n);
    if(count == 0)
    {
        printf("No names found.\n");
        return;
    }
    else if(count == 1)
    {
        while(t != 0 && flag == 0)
        {
            if(strcmp(t->name, n)==0)
            {
                
                 printf("Name found with details: %d %s %f\n", t->roll_no, t->name, t->marks);
                  flag = 1;
            }
               
            else
            {
                prev = t;
                t = t->next;
            }
        }
        if(flag == 1)
        {
            printf("Enter the modified name: \n");
            scanf("%s", t->name);
        }
    }
    else
    {
        printf("\033[35m Multiple names are present: \033[0m\n");
        printf("\033[34m Enter the roll number to modify: \033[0m\n");
        scanf("%d", &roll);

        while(t != 0 && flag1 == 0)
        {
            if(t->roll_no == roll)
                flag1 = 1;
            else
            {
                prev = t;
                t = t->next;
            }
        }
        if(flag1 == 1)
        {
            printf("\033[34m Enter the modified name: \033[0m\n");
            scanf("%s", t->name);
        }
        
    }

}
void stud_mod3(SLL **ptr)
{
    SLL *t = *ptr, *prev;
    int flag1 = 0, flag2 = 0, count,roll;
    float num;
    if(*ptr == 0)
    {
        printf("\033[31m No data found.\033[0m\n");
        return;
    }
    printf("\033[34m Enter the marks to be modified: \033[0m\n");
    scanf("%f", &num);
    count = count_marks(*ptr, num);
    if(count == 0)
        printf("\033[31m No marks are found.\033[0m\n");

    else if(count == 1)
    {
    while(t != 0 && flag1 == 0)
    {
        if(t->marks == num)
        flag1 = 1;

        else
        {
            prev = t;
            t = t->next;
        }
    }
    if(flag1 == 1)
    {
        printf("\033[34m Enter the modified mark: \033[0m\n");
        scanf("%f", &t->marks);
    }
    }  
    
    else
    {
        printf("\033[35m Multiple enteries present: \033[0m\n");
        printf("\033[34m Enter the roll to identify: \033[0m\n");
        scanf("%d", &roll);
        while(t != 0 && flag2 == 0)
        {
            if(t->roll_no == roll)
                flag2 = 1;
            else
            {
                prev = t;
                t = t->next;
            }

        } 
        if(flag2 == 1)
        {
            printf("\033[34m Enter the modified marks: \033[0m\n");
            scanf("%f", &t->marks);
        }
    }

}