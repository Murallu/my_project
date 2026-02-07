#include"header.h"
void stud_save(SLL *ptr)
{
    if(ptr == 0)
    {
        printf("\033[31m No data found.\033[0m\n");
        return;
    }
    FILE *fp = fopen("student.txt", "w");
    while(ptr)
    {
        fprintf(fp, "%d %s %f\n", ptr->roll_no, ptr->name, ptr->marks);
        ptr = ptr->next;
    }
    fclose(fp);

}