#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 100
#define NAME_LEN 32

typedef struct {
    int id;
    char name[NAME_LEN];
    double score;
} Student;

int student_count(void);
int student_add(int id, const char *name, double score);
const Student *student_at(int index);
double student_average(void);
double student_max(void);
void student_list(void);

#endif
