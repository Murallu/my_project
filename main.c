#include"header.h"
int main()
{
    char op;
    SLL *headptr = 0;
while(1)
{
printf("\033[32m*****STUDENT RECORD MENU*****\na/A : add new record\nb/B : delete a record\ns/S : show the list\nm/M : modify a record\nv/V : save\ne/E : exit\nt/T : sort the list\nl/L : delete all the records\nr/R : reverse the list\033[0m\n");
scanf(" %c", &op);

switch(op)
{
    case 'a': stud_add(&headptr); break;
    case 'b': 
            {
                char op1;
                printf("\033[32m Delete by:\033[0m\n");
                printf("\033[32m r. Roll number\033[0m\n");
                printf("\033[32m n. Name\033[0m\n");
                printf("\033[34m enter your choice: \033[0m\n");
                scanf(" %c", &op1);
                switch(op1)
                {
                    case 'r': //printf("Enter a roll number to delete: \n");
                                stud_delete(&headptr);break;
                    case 'n'://printf("Enter the name to delete: \n");
                                stud_delete1(&headptr);break; 
                }
            }break;
    case 's': stud_show(headptr);break;
    case 'm': {
                    char op2;
                    printf("\033[32m Search by: \033[0m\n");
                    printf("\033[32m r. Roll number\033[0m\n");
                    printf("\033[32m n. name\033[0m\n");
                    printf("\033[32m m. marks\033[0m\n");
                    printf("\033[34m Enter your choice: \033[0m\n");
                    scanf(" %c", &op2);
                    switch(op2)
                    {
                        case 'r': stud_mod1(&headptr);break;
                        case 'n': stud_mod2(&headptr); break;
                        case 'm': stud_mod3(&headptr); break;
                    }

                }break;
    case 'v': stud_save(headptr);break;
    case 'e': 
                {
                    char op4;
                    printf("\033[32m Enter your choice: \033[0m\n");
                    printf("\033[32m s. Save and Exit.\033[0m\n");
                    printf("\033[32m e. Exit without saving.033[0m\n");
                    printf("\033[34m Enter your choice: \033[0m\n]");
                    scanf(" %c", &op4);
                    switch(op4)
                    {
                        case 's': stud_save(headptr);break;
                        case 'e': exit(0); break;
                    }
                }break;
    case 't': {
                char op3;
                printf("\033[32m Sort by: \033[0m\n");
                printf("\033[32m n. Name\033[0m\n");
                printf("\033[32m m. Marks\033[0m\n");
                printf("\033[34m Enter the choice: \033[0m\n");
                scanf(" %c", &op3);
                switch(op3)
                {
                    case 'n': stud_sort1(headptr);break;
                    case 'm': stud_sort2(headptr);break;
                }
              }break;
    case 'l': stud_delete_all(&headptr);break;
    case 'r': stud_reverse(&headptr);break;
}
}
}

