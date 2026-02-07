#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
typedef struct student
{
    int roll_no;
    char name[20];
    float marks;
    struct student *next;
}SLL;
int generate_rollNo(SLL *);
void stud_add(SLL **);
void stud_show(SLL *);
void stud_delete(SLL **);
int count_names(SLL *, char *);
void stud_delete1(SLL **);
void stud_mod1(SLL **);
void stud_mod2(SLL **);
void stud_mod3(SLL **);
int count_marks(SLL *, float);
void stud_save(SLL *);
void stud_sort1(SLL *);
void stud_sort2(SLL *);
int count_nodes(SLL *);
void stud_delete_all(SLL **);
void stud_reverse(SLL **);